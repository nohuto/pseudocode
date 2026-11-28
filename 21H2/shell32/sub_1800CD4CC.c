/*
 * XREFs of sub_1800CD4CC @ 0x1800CD4CC
 * Callers:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 * Callees:
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800CA8D0 @ 0x1800CA8D0 (sub_1800CA8D0.c)
 *     sub_1800CD114 @ 0x1800CD114 (sub_1800CD114.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed __int32 *__fastcall sub_1800CD4CC(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v6; // edi
  signed __int32 v7; // eax
  int v8; // edx
  signed __int32 v9; // r8d
  signed __int32 v10; // ecx
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int i; // [rsp+28h] [rbp-20h]

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v6 = dword_1807029F4;
    if ( !dword_1807029F4 )
      v6 = sub_1800CA8D0((__int64)&byte_1807029D8);
    sub_1800CD114((__int64)a1, &v12);
    v7 = *a2;
    v8 = v6 != 0 ? i : 0;
    for ( i = v8; ; v8 = i )
    {
      *a2 = v7;
      v9 = v7;
      v10 = v7;
      if ( v8 && (v7 & 2) == 0 )
      {
        v10 = v7 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v7) & 0x9C1 | 2;
        *a2 = v10;
      }
      v11 = v7 & 4;
      if ( (v7 & 4) == 0 )
      {
        v10 = ((unsigned __int16)v12 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
        *a2 = v10;
      }
      v7 = _InterlockedCompareExchange(a1, v10, v7);
      if ( v9 == v7 )
        break;
    }
    if ( !v11 )
      sub_1800CA71C((__int64)&byte_1807029D8, a1, 0, v6);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
