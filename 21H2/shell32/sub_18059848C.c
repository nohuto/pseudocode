/*
 * XREFs of sub_18059848C @ 0x18059848C
 * Callers:
 *     sub_180597F28 @ 0x180597F28 (sub_180597F28.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_18059848C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, dword_18067B4F8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_18067B508) )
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
