/*
 * XREFs of sub_18000BEA0 @ 0x18000BEA0
 * Callers:
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 * Callees:
 *     sub_180004730 @ 0x180004730 (sub_180004730.c)
 *     sub_18000BF34 @ 0x18000BF34 (sub_18000BF34.c)
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18000BEA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v15; // [rsp+30h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v5 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v15 = a4;
    v7 = sub_18000BF34(a1 - 8, a2, a3, &v15);
  }
  else
  {
    v7 = sub_180004730(a1, a2, a3, a4);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v5 - 35061768;
    if ( v9 )
    {
      if ( v9 != 17 )
        return v8;
      sub_18000BFBC(v4);
      v12 = *(_QWORD *)(a1 + 208);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)sub_180086AE0(v11, v10, v12, v13);
      }
    }
    else
    {
      sub_18000BFBC(v4);
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)sub_180086AE0(v11, v10, v12, v13);
      }
    }
    return (unsigned int)-2147023728;
  }
  return v8;
}
