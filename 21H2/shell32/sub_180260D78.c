/*
 * XREFs of sub_180260D78 @ 0x180260D78
 * Callers:
 *     sub_180264FF0 @ 0x180264FF0 (sub_180264FF0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180260D78(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805D7CE0;
  sub_180034C18((__int64 *)lpMem + 1);
  LocalFree(*((HLOCAL *)lpMem + 2));
  PropVariantClear((PROPVARIANT *)(lpMem + 56));
  v2 = (void *)*((_QWORD *)lpMem + 10);
  if ( v2 )
    CoTaskMemFree(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
