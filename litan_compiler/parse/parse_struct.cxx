#include "parse.hxx"
#include "litan_compiler/ast/decl/Function.hxx"
#include "litan_compiler/ast/expr/Struct.hxx"
#include "litan_compiler/ast/expr/Var.hxx"
#include "litan_compiler/ast/stmt/Return.hxx"

namespace ltn::c {
	ast::func_ptr parse_struct(Tokens & tokens, const Namespace & namespaze) {
		using TT = Token::Type;

		const auto name_token = match(TT::INDENTIFIER, tokens);
		if(!name_token) {
			throw CompilerError{"Expected struct name", location(tokens)};
		}

		brace_l(tokens);

		ast::decl::Parameters parameters;
		std::vector<ast::expr::Struct::Member> members;

		while(!match(TT::BRACE_R, tokens)) {
			if(!match(TT::VAR, tokens)) {
				throw CompilerError{"Expected let member declaration", location(tokens)};
			}

			const auto member_token = match(TT::INDENTIFIER, tokens);
			if(!member_token) {
				throw CompilerError{"Expected member name", location(tokens)};
			}

			semicolon(tokens);

			parameters.simple.push_back(ast::decl::Parameter{member_token->str});
		}

		auto init = ast::expr::strukt(name_token->location);
		for(const auto & parameter : parameters.simple) {
			init->members.push_back(ast::expr::Struct::Member{
				.name = parameter.name,
				.expr = ast::expr::variable(name_token->location, parameter.name, {}),
			});
		}

		auto body = ast::stmt::retvrn(std::move(init), name_token->location);
		auto function = std::make_unique<ast::decl::Function>(
			name_token->str,
			namespaze,
			std::move(parameters),
			std::move(body),
			name_token->location
		);
		return function;
	}
}
