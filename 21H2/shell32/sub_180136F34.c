/*
 * XREFs of sub_180136F34 @ 0x180136F34
 * Callers:
 *     sub_180137850 @ 0x180137850 (sub_180137850.c)
 *     sub_180137E84 @ 0x180137E84 (sub_180137E84.c)
 * Callees:
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800CA8D0 @ 0x1800CA8D0 (sub_1800CA8D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180137234 @ 0x180137234 (sub_180137234.c)
 */

signed __int32 *__fastcall sub_180136F34(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // edi
  signed __int32 v6; // eax
  bool v7; // zf
  signed __int32 v8; // r8d
  signed __int32 v9; // ecx
  int v10; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v5 = dword_1807029F4;
    if ( !dword_1807029F4 )
      v5 = sub_1800CA8D0((__int64)&byte_1807029D8);
    sub_180137234(a1, &v12, &v13);
    v6 = *a2;
    do
    {
      v7 = v13 == 0;
      v8 = v6;
      *a2 = v6;
      v9 = v6;
      if ( !v7 && (v6 & 2) == 0 )
      {
        v9 = v6 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v6) & 0x9C1 | 2;
        *a2 = v9;
      }
      v10 = v6 & 4;
      if ( (v6 & 4) == 0 )
      {
        v9 = ((unsigned __int16)v12 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
        *a2 = v9;
      }
      v6 = _InterlockedCompareExchange(a1, v9, v6);
    }
    while ( v8 != v6 );
    if ( !v10 )
      sub_1800CA71C((__int64)&byte_1807029D8, a1, 3, v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
