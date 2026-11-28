/*
 * XREFs of sub_1804F6EE0 @ 0x1804F6EE0
 * Callers:
 *     sub_1804F8138 @ 0x1804F8138 (sub_1804F8138.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_1804F7A38 @ 0x1804F7A38 (sub_1804F7A38.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 *     sub_18058CC28 @ 0x18058CC28 (sub_18058CC28.c)
 */

__int64 __fastcall sub_1804F6EE0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = -2147024882;
  if ( *(_BYTE *)(a1 + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else if ( (unsigned __int8)sub_1804F7A94(a1 - 32) )
  {
    v5 = *(_QWORD *)(a1 + 1016);
    *(_DWORD *)v5 |= 8u;
    v6 = v5 + 40;
    sub_1804F5790((void **)(v5 + 40));
    v4 = sub_18058CC28(a2, v6);
    if ( v4 == -2147024809 )
      v4 = 1;
    if ( v4 >= 0 )
      return (unsigned int)sub_1804F7A38(a1 - 32);
  }
  return (unsigned int)v4;
}
