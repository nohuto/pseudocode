/*
 * XREFs of sub_180350EC0 @ 0x180350EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035069C @ 0x18035069C (sub_18035069C.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_180350AEC @ 0x180350AEC (sub_180350AEC.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 */

__int64 __fastcall sub_180350EC0(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  lpMem = 0LL;
  v5 = -2147024882;
  if ( sub_180350AEC(&lpMem, 1) )
  {
    v5 = sub_180350A38((__int64)v9, a1 + 24);
    if ( v5 >= 0 )
    {
      v5 = sub_1800616FC((__int64 *)&lpMem, v9);
      if ( v5 < 0 )
      {
        sub_180350BD4((__int64)v9);
      }
      else
      {
        v5 = sub_18035069C((__int64 *)&lpMem, v6, a3);
        if ( v5 < 0 && lpMem )
          sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180358320, 0LL);
      }
    }
  }
  return (unsigned int)v5;
}
