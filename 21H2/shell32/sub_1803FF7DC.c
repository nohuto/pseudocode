/*
 * XREFs of sub_1803FF7DC @ 0x1803FF7DC
 * Callers:
 *     sub_1803FF6F4 @ 0x1803FF6F4 (sub_1803FF6F4.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_1803FF7DC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_1800981D0(a2, &xmmword_18062AEB0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_180663638) )
    {
      *v7 = v9;
    }
    else if ( sub_1800981D0(v6, &stru_18061A1A0) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
