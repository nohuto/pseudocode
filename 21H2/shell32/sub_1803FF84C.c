/*
 * XREFs of sub_1803FF84C @ 0x1803FF84C
 * Callers:
 *     sub_1803FF8AC @ 0x1803FF8AC (sub_1803FF8AC.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1803FFA74 @ 0x1803FFA74 (sub_1803FFA74.c)
 */

__int64 __fastcall sub_1803FF84C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11

  if ( sub_1800981D0(a2, &xmmword_1806329B8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_1806636F8) )
      *v6 = v8;
    else
      return (unsigned int)sub_1803FFA74(v8 + 8, v9);
    return v7;
  }
}
