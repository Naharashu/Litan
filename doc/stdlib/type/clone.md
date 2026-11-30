# std::clone

## std::clone(container or struct)

**Return value:**
Not deep copy of object

**Description:**
Returns not deep copy of object.

```js
let a = [1, [2, 3]];
let b = std::clone(a);
b[0] = 99;        // a[0] not changed
b[1][0] = 77;     // a[1][0] is part of shared array
// a = [1, [77, 3]], b = [99, [77, 3]]
```