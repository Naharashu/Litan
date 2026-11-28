# Namespace

## Syntax

```C++
namespace /*name*/ {
	// Stuff goes here
}
```

Nested namespaces can also declared with this simplified syntax. Every namespace layer is separated by `::`.

```C++
namespace /*name*/::/*name*/... {
	// Stuff goes here
}
```

### Example
```js
namespace foo {
    fn fx() => 42
	namespace bar {
	    fn fx() => 1
	}
}

namespace bar {
    fn fx() => 1337
}

namespace foo::bar::baz {
    fn fx() => 2
}

fn main() {
	std::println(foo::fx());
	std::println(bar::fx());
	std::println(foo::bar::fx());
	std::println(foo::bar::baz::fx());
}
```

The output is:
```
42
1337
1
2
```