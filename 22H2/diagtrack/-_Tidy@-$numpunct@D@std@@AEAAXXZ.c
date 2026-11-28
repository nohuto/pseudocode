/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1801979A0
 * Callers:
 *     ??1?$_Tidy_guard@V?$numpunct@D@std@@@std@@QEAA@XZ @ 0x180189C2C (--1-$_Tidy_guard@V-$numpunct@D@std@@@std@@QEAA@XZ.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x180189CB0 (--1-$numpunct@D@std@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  free(a1[2]);
  free(a1[4]);
  free(a1[5]);
}
