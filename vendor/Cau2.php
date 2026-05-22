<?php

for ($i = 1; $i <= 200; $i++) {
    if ($i % 3 == 0 && $i % 5 == 0) {
        echo "HelloWorld ";
    } else if ($i % 3 == 0) {
        echo "Hello ";
    } else if ($i % 5 == 0) {
        echo "World ";
    } else {
        echo $i . " ";
    }
}