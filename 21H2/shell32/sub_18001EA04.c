/*
 * XREFs of sub_18001EA04 @ 0x18001EA04
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_1802534A0 @ 0x1802534A0 (sub_1802534A0.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_1803E92E4 @ 0x1803E92E4 (sub_1803E92E4.c)
 *     sub_1803E9634 @ 0x1803E9634 (sub_1803E9634.c)
 *     sub_1803EA3B0 @ 0x1803EA3B0 (sub_1803EA3B0.c)
 *     sub_1805351C8 @ 0x1805351C8 (sub_1805351C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001EA04(HMENU a1)
{
  unsigned int v2; // ebx
  MENUINFO v4; // [rsp+20h] [rbp-38h] BYREF

  v4.cbSize = 40;
  *(_QWORD *)&v4.fMask = 16LL;
  v2 = 0;
  if ( GetMenuInfo(a1, &v4) )
  {
    v4.dwStyle |= 0x4000000u;
    return SetMenuInfo(a1, &v4);
  }
  return v2;
}
