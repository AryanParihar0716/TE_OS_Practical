#!/bin/bash
echo "Hello,This is your local address book."
record="records.txt";
insert(){
  echo -n "Enter name of person"
  read name;
  echo -n "Enter number of person"
  read number;
  echo -n "Enter address"
  read address;
  echo -n "Enter the pincode"
  read pin;
  record=($name $number $address $pin);
  echo "${record[@]}">>records.txt;
}

output(){
  cat records.txt;
}

search(){
  echo -n "Enter name of specific record";
  read name;
  grep "$name" records.txt;
}
delete(){
  echo -n "Enter name to be deleted";
  read name;
  todel="$(grep "$name" records.txt)";
  touch temp.txt;
  while IFS= read -r line; do
     if [ "$line" = "$todel" ]; then
         continue
     fi
     echo "$line">> temp.txt
  done < records.txt
  
  mv temp.txt records.txt;
  echo "$todel deleted successfully."
  
}


#output;


while true;do
echo "Enter option"
echo "1.Insert"
echo "2.Display"
echo "3.Search"
echo "4.Delete"
echo "5.Exit"
 read -r option
 
 case $option in
 1) insert ;;
 2) output ;;
 3) search;;
 4) delete;;
 5) echo "Auf Wiedersehen"; break;; 
 esac
done 
