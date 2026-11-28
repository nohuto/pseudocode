/*
 * XREFs of sub_180341A00 @ 0x180341A00
 * Callers:
 *     sub_180343EB0 @ 0x180343EB0 (sub_180343EB0.c)
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180341A00(LPVOID lpMem, __int64 a2)
{
  volatile signed __int32 *v3; // rcx

  *(_QWORD *)lpMem = off_1805DF9A8;
  *((_QWORD *)lpMem + 1) = off_1805DF988;
  v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 3);
  *((_QWORD *)lpMem + 3) = 0LL;
  if ( v3 )
    sub_180054370(v3, a2);
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
