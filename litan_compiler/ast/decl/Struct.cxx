#include "Struct.hxx"

namespace ltn::c::ast::decl {
	Struct::Struct(
		const SourceLocation & location,
		const std::string & name,
		const Namespace & namespaze,
		std::vector<Member> members)
		: Declaration(location, name, namespaze)
		, members(std::move(members)) {}

	Struct::~Struct() {}

	std::unique_ptr<Struct> make_struct(
		const SourceLocation & location,
		const std::string & name,
		const Namespace & namespaze,
		std::vector<Struct::Member> members) {
		return std::make_unique<Struct>(location, name, namespaze, std::move(members));
	}
}
