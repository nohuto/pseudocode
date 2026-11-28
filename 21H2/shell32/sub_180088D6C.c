/*
 * XREFs of sub_180088D6C @ 0x180088D6C
 * Callers:
 *     sub_180088DB4 @ 0x180088DB4 (sub_180088DB4.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800F598C @ 0x1800F598C (sub_1800F598C.c)
 *     unknown_libname_766 @ 0x18024EB4C (unknown_libname_766.c)
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_180310360 @ 0x180310360 (sub_180310360.c)
 *     sub_180313D80 @ 0x180313D80 (sub_180313D80.c)
 *     sub_180343B08 @ 0x180343B08 (sub_180343B08.c)
 *     sub_180369A80 @ 0x180369A80 (sub_180369A80.c)
 *     sub_1803B1338 @ 0x1803B1338 (sub_1803B1338.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180468910 @ 0x180468910 (sub_180468910.c)
 *     sub_180469E8C @ 0x180469E8C (sub_180469E8C.c)
 *     sub_18046D2DC @ 0x18046D2DC (sub_18046D2DC.c)
 *     sub_1804A9190 @ 0x1804A9190 (sub_1804A9190.c)
 *     sub_1804A9300 @ 0x1804A9300 (sub_1804A9300.c)
 *     sub_1804E55F0 @ 0x1804E55F0 (sub_1804E55F0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180088D6C(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
