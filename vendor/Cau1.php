<?php

$n = 10;
$arr = array();

for ($i = 0; $i < $n; $i++) {
    $arr[$i] = rand();
}

//  a. Output array
function outputArray($arr) {
    foreach ($arr as $value) {
        echo $value . " ";
    }
    echo "\n";
}

//  b. Count even values
function countEvenValues($arr) {
    $count = 0;
    foreach ($arr as $value) {
        if ($value % 2 == 0) {
            $count++;
        }
    }
    return $count;
}

//  c. Sum odd values
function sumOddValues($arr) {
    $sum = 0;
    foreach ($arr as $value) {
        if ($value % 2 == 1) {
            $sum += $value;
        }
    }
    return $sum;
}

//  d. Output max and min values
function outputMaxAndMinValues($arr) {
    $max = $arr[0];
    $min = $arr[0];
    foreach ($arr as $value) {
        if ($value > $max) {
            $max = $value;
        }
        if ($value < $min) {
            $min = $value;
        }
    }
    echo "Max: " . $max . ", ";
    echo "Min: " . $min . "\n";
}

//  e. Output reverse array
function outputReverseArray($arr) {
    $reverseArr = array();
    for ($i = count($arr) - 1; $i >= 0; $i--) {
        $reverseArr[] = $arr[$i];
    }
    outputArray($reverseArr);
}

echo "a.Output array: ";
outputArray($arr);

echo "b.Count even values: " . countEvenValues($arr) . "\n";

echo "c.Sum odd values: " . sumOddValues($arr) . "\n";

echo "d.Output max and min values: ";
outputMaxAndMinValues($arr);

echo "e.Output reversed array: ";
outputReverseArray($arr);