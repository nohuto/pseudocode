/*
 * XREFs of sub_180409F84 @ 0x180409F84
 * Callers:
 *     sub_180409E10 @ 0x180409E10 (sub_180409E10.c)
 *     sub_18040A5D0 @ 0x18040A5D0 (sub_18040A5D0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_180409F84(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, &xmmword_180627700) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_1806572A0) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_180200BF4(v8 + 8, v9);
      if ( v7 == -2147467262 )
        v7 = -2147467262;
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
