/*
 * XREFs of sub_180261038 @ 0x180261038
 * Callers:
 *     sub_1802654C0 @ 0x1802654C0 (sub_1802654C0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 */

__int64 __fastcall sub_180261038(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v3; // rsi
  int v5; // ebx
  int Src; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-38h]
  size_t v9; // [rsp+38h] [rbp-30h]
  unsigned __int8 v10[8]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 80) == 0LL;
  v3 = a1 + 64;
  *(_DWORD *)v10 = a2;
  v5 = -2147024882;
  if ( !v2 || (int)sub_1800608EC(a1 + 64, 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    v5 = sub_180230CAC(v3, (__int64)v10, 4u, 0LL, Src, 0LL, 0);
    if ( v5 < 0 )
    {
      LODWORD(v9) = 0;
      v5 = sub_180044E20(v3, 1, v10, 4u, v10, 4, v8, v9);
      if ( v5 >= 0 )
        sub_180034C40((__int64 *)(a1 + 104));
    }
  }
  return (unsigned int)v5;
}
