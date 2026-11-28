# Int / std::Int
The int type is used to store a 64-Bit singed integer value.
A value of type int can be created by a int literal e.g. `0`, `-1` or `42` 

## Decimal Literals
```js
fn main() {
	let a = 42;
	let b = 1337;
}
```

## Binary Literals

Any integer literal prefixed with 0b is interpreted as binary notation e.g. `0b10`

**Example**
```js
fn main() {
	let a = 0b101010;
	let b = 0b10100111001;
}
```

## Hexadecimal Literals

Any integer literal prefixed with 0x is interpreted as hex notation e.g. `0x2a`

**Example**
```js
fn main() {
	let a = 0x2a;
	let b = 0x539;
}
```

## Character Literals

Creates an integer holding the unicode value of the character.

**Example**
```js
fn main() {
	let a = 'A';
	let x = 'X';
	std::println(a); // 64
	std::println(x); // 88
}
```


## Static Functions

### . new() : Int

Returns `0`.

### . is(value : Any) : Bool

Checks whether value is an integer.

### . cast(value : Any) : Int

Casts value to an integer.