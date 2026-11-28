/*
 * XREFs of sub_1803FF8AC @ 0x1803FF8AC
 * Callers:
 *     sub_1803FF98C @ 0x1803FF98C (sub_1803FF98C.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1803FF84C @ 0x1803FF84C (sub_1803FF84C.c)
 */

__int64 __fastcall sub_1803FF8AC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, &xmmword_18062AD70) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_180663648) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_1803FF84C(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
