<html>
<title></title>
<form action="ejemplo2.php" method="POST">
<body bgcolor="#FAEBD7">
<input type="text" name="radio">
<input type="submit" name="area" value="=">
<?php
$radio=$_POST['radio'];
$area=$_POST['area'];
$pi=3.14159;
$area=($radio*$radio)*$pi;
echo "El resultado es: $area";
?>
</form>>
</body>