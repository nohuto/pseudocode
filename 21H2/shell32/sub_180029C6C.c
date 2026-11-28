/*
 * XREFs of sub_180029C6C @ 0x180029C6C
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 * Callees:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180029C6C(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 808) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( (int)sub_1800546DC(0x80000000, v5, 0, 2, (__int64)v7, 260) >= 0 && v7[0] )
        LOBYTE(v2) = (int)sub_18000E6B8(0x20u, *(_QWORD *)(a1 + 16), (__int64)v7, a2) >= 0;
      *(_DWORD *)(a1 + 808) = 1;
    }
  }
  return v2;
}
