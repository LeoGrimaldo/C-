<html>

<head></head>

<title></title>

<form action="ejemplo1.php" method="POST">

<body bgcolor="#FAEBD7"> <H1>

<input type="text" name="a">

<input type="text" name="b">

<input type="submit" name="c" value="=">

<?php

$a=$_POST['a'];

$b=$_POST['b'];

$c=$_POST['c'];

$c=$a+$b;

echo "El resultado es: $c";

?>

</form>>
</H1>

</body>

</html>