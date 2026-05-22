<?php

$n = rand();

echo $n . ": ";

for ($i = 2; $i * $i <= $n; $i++) {
    while ($n % $i == 0) {
        echo $i . ", ";
        $n /= $i;
    }
}

if ($n > 1) {
    echo $n;
}