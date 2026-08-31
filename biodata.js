const readline = require('readline');

const rl = readline.createInterface({
    input: process.stdin,
    output: process.stdout
});

rl.question('Masukkan nama: ', (nama) => {
    rl.question('Masukkan umur: ', (umur) => {
        console.log('Halo ${nama}, umur kamu ${umur} tahun.');
        rl.close();
    });
});
