/*
 * XREFs of sub_1802B97F8 @ 0x1802B97F8
 * Callers:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_1802BA3D0 @ 0x1802BA3D0 (sub_1802BA3D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232604 @ 0x180232604 (sub_180232604.c)
 *     sub_1802B925C @ 0x1802B925C (sub_1802B925C.c)
 *     sub_1802BA234 @ 0x1802BA234 (sub_1802BA234.c)
 */

__int64 __fastcall sub_1802B97F8(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebp
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  VARIANT *v7; // r14
  _DWORD *v8; // r15
  __int64 v9; // r12
  VARIANT *varIn; // [rsp+20h] [rbp-48h] BYREF
  ULONG pulRet[2]; // [rsp+28h] [rbp-40h] BYREF

  v4 = sub_1802BA234(a1, &stru_180621120, &varIn, pulRet);
  if ( v4 >= 0 )
  {
    v5 = pulRet[0];
    if ( a2 )
    {
      v4 = sub_180232604(v3, 64, 4LL * (pulRet[0] - 1) + 16, pulRet);
      if ( v4 >= 0 )
      {
        v6 = *(_DWORD **)pulRet;
        **(_DWORD **)pulRet = v5;
        v6[2] = -1;
        if ( v5 )
        {
          v7 = varIn;
          v8 = v6 + 3;
          v9 = v5;
          do
          {
            VariantToUInt32(v7++, pulRet);
            *v8++ = pulRet[0];
            v6[1] |= pulRet[0];
            v6[2] &= pulRet[0];
            --v9;
          }
          while ( v9 );
        }
        *(_DWORD *)a2 = 1;
        *(_QWORD *)(a2 + 8) = v6;
      }
    }
    sub_1802B925C((void **)&varIn, v5);
  }
  return (unsigned int)v4;
}
