/*
 * XREFs of sub_180240D64 @ 0x180240D64
 * Callers:
 *     sub_180243D20 @ 0x180243D20 (sub_180243D20.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall sub_180240D64(LPVOID *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  *lpMem = &off_1805D6BD8;
  CoTaskMemFree(lpMem[4]);
  v2 = lpMem[6];
  if ( v2 )
    CloseHandle(v2);
  v3 = lpMem[17];
  if ( v3 )
    LocalFree(v3);
  sub_180055200((__int64)(lpMem + 12));
  sub_18011498C(lpMem);
  return lpMem;
}
