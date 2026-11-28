/*
 * XREFs of sub_1803FF918 @ 0x1803FF918
 * Callers:
 *     sub_1803FFA00 @ 0x1803FFA00 (sub_1803FFA00.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1803FF6F4 @ 0x1803FF6F4 (sub_1803FF6F4.c)
 */

__int64 __fastcall sub_1803FF918(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_1800981D0(a2, &xmmword_180635F20) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_1806343C0) || sub_1800981D0(v6, &xmmword_180635F00) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803FF6F4(v9 + 8, v10);
    return v8;
  }
}
