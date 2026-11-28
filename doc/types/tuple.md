# Tuple / std::Tuple

Tuples are fixed sized collections of values with different types. 
A tuple can be created by a comma separated list inside parenthesis.


## Static Functions

### . new() : Tuple

Creates a new and empty Tuple.

### . is(value : Any) : Bool

Checks whether value is a tuple.

### . cast(value : Any) : Tuple

Returns value if value is a tuple. Otherwise null is returned.


## Member Functions

### -> size(): int

Return the size the tuple as an int;

### -> is_empty(): bool

Returns wether the tuple is empty (size == 0)

### -> front()

Return the value at index 0.  
Throws an exception if the tuple is empty.

### -> back()

Return the value at the end of the tuple.  
Throws an exception if the tuple is empty.

### -> at(index : int)

Returns the value at the given index.  
Throws an exception if the tuple is empty or the index is out of range.

### -> values(): Array

Copies the values from the tuple into an array and returns it.  



## Comparison

The elements in the tuple are compared lexikographically. They are compared from left to right. If the lenghts are different it's just a comparison of the lenghts itself.

## Example
```js
fn main() {
	let tuple = (1, 2.4, 3); // tuple of type tuple<int, float, int>
}

fn main() {
	let empty = ();
	let tuple = (1,);
}
```