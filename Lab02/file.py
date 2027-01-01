# python writing file (.txt  , .json  , .csv)


# 1 : txt file # 2 : json # 3 : csv

txt_data = [" Viola ", " Jenjue " , " Grab "]

file_path = "/home/inocents/test/output.txt"


try :
     with open(file_path , "a")as file :

        for data in txt_data :
           file.write(data + "\n")
        print(f"txt file '{file_path}' was create")
except FileExistsError:

    print("That file already exists !")



# 2

import json

data  = {
    "name " : "Thoun" ,
    "age " : 19 ,
    "job" : "non"
}

file_path  = "/home/inocents/test/output.json"


try :
    with open(file_path , "a") as file :

        json.dump(data  , file , indent=4)
        print(f"json file '{file_path}' was create ")
except FileExistsError :
    print("That file already exists !")



# 3


import csv

employee = [
    ["name ", "age" , "job"] ,
    ["thoun" , "19" , "devops"] ,
    ["John" , "21" , "SE"] ,
    ["lukas" , "20" , "IBM"]

]

file_path = "/home/inocents/test/output.csv"

try :
    with open(file_path  , "w", newline="") as file :

        writer = csv.writer(file)
        for row in employee :
            writer.writerow(row)
        print(f"csv fiel '{file_path}' was created")

except FileExistsError:
    print("That file alread exists !")
