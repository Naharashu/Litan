#pragma once
#include "Declaration.hxx"

namespace ltn::c::ast::decl {
	struct Struct final : Declaration {
		struct Member {
			std::string name;
		};

		Struct(
			const SourceLocation & location,
			const std::string & name,
			const Namespace & namespaze,
			std::vector<Member> members);

		virtual ~Struct();

		std::vector<Member> members;
	};

	std::unique_ptr<Struct> make_struct(
		const SourceLocation & location,
		const std::string & name,
		const Namespace & namespaze,
		std::vector<Struct::Member> members
	);
}