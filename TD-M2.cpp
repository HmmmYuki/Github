int niveauAlerte(double t) {
if (t > 32) {
    return 2;
} else if (t > 27 || t < 18) {          // ici, on sait déjà que batterie >= 10
    return 1;
} else {
    return 0;
    }
}