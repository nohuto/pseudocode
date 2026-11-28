/*
 * XREFs of sub_1805351C8 @ 0x1805351C8
 * Callers:
 *     sub_18000531C @ 0x18000531C (sub_18000531C.c)
 *     sub_1804ECF24 @ 0x1804ECF24 (sub_1804ECF24.c)
 * Callees:
 *     sub_18001EA04 @ 0x18001EA04 (sub_18001EA04.c)
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 */

__int64 __fastcall sub_1805351C8(HMENU a1, UINT item, HBITMAP *a3)
{
  int v6; // ebx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  v6 = sub_18002A3D4(a3);
  if ( v6 >= 0 )
  {
    sub_18001EA04(a1);
    mii.hbmpItem = *a3;
    mii.cbSize = 80;
    mii.fMask = 128;
    SetMenuItemInfoW(a1, item, 0, &mii);
  }
  return (unsigned int)v6;
}
