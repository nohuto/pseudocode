/*
 * XREFs of sub_1805A6550 @ 0x1805A6550
 * Callers:
 *     sub_180049E90 @ 0x180049E90 (sub_180049E90.c)
 *     sub_18004C0F0 @ 0x18004C0F0 (sub_18004C0F0.c)
 *     sub_180053F60 @ 0x180053F60 (sub_180053F60.c)
 *     sub_1800B05A0 @ 0x1800B05A0 (sub_1800B05A0.c)
 *     sub_1800B6340 @ 0x1800B6340 (sub_1800B6340.c)
 *     sub_1800B6B50 @ 0x1800B6B50 (sub_1800B6B50.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1805A6550(__int64 a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = sub_1800AF960(a2, a3, a1);
  if ( v4 == -2147024774 )
    v4 = 0;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 124, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v4);
  return (unsigned int)v4;
}
