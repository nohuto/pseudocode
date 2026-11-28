/*
 * XREFs of sub_180291EE0 @ 0x180291EE0
 * Callers:
 *     sub_180293980 @ 0x180293980 (sub_180293980.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_180291EE0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, &xmmword_1806329B8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_1806561A8) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_180200BF4(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
