//import {Decimal} from 'decimal.js'
var Decimal = require('decimal.js')
a = new Decimal("0.1")
b = new Decimal("0.2")
c = a.plus(b);
if (c.equals(0.3)) {
    console.log("Hello")
}
else {
    console.log("Hi")
}
