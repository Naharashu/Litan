# Struct / std::Struct


### . new() : Struct

Creates a new and empty struct.

### . is(value : Any) : Bool

Checks whether value is a struct.

### . cast(value : Any) : Struct

Returns value if value is a struct. Otherwise null is returned.


## Non existing members

A non existing member behaves as a null value.

## Initialization

A struct is either created by a preset or by struct initialization as shown below.

```js
let obj = [
    .a = 1,
    .b = 2,
    .c = 3,
];
```

```js
let obj = [.];
```

## Presets

Presets are declared at a namespace level and can be used to create structs more easily.  

The following example describes a struct "my_struct" with two member variables "foo" and "bar".  

```js
preset my_struct {
	let foo;
	let bar;
}
```

The compiler generates a constructor for every declared preset.  

```js
fn main() {
	let x = my_struct(42, 1337);
	std::println(x.foo);
	std::println(x.bar);
}
```

'Struct' works as alias for 'present':

```js
struct Person {
    let name;
    let age;
}

fn main() {
    let person = Person("Alice", 30);
    std::println(person.name);
    std::println(person.age);
}
```