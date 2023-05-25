names="abel bill easy pdd test tyron"

cd giv_asm;

for name in $names; do
    ../test_asm "../${name}.s";
done;

cd ../my_asm;

for name in $names; do
    ../../../../asm/asm "../${name}.s";
done;

cd ..;
error=0;
for name in $names; do
    diff "my_asm/${name}.cor" "giv_asm/${name}.cor";
    if [ $? != 0 ]; then
        error=$?
    fi
done;

if [ $error == 0 ]; then
    echo "no error !"
fi
