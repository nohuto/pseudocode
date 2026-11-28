/*
 * XREFs of sub_1803E67BC @ 0x1803E67BC
 * Callers:
 *     sub_1803E6CC0 @ 0x1803E6CC0 (sub_1803E6CC0.c)
 * Callees:
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 */

__int64 __fastcall sub_1803E67BC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  HMENU v5; // rsi
  int MenuItemCount; // ebx
  HMENU SubMenu; // rax

  v3 = *(_DWORD *)(a3 + 12);
  SHELL32_702(hInstance, 0, 0, a3);
  v5 = *(HMENU *)a3;
  DeleteMenu(*(HMENU *)a3, v3 + 28698, 0);
  DeleteMenu(v5, v3 + 28700, 0);
  MenuItemCount = GetMenuItemCount(v5);
  while ( --MenuItemCount >= 0 )
  {
    SubMenu = GetSubMenu(v5, MenuItemCount);
    if ( SubMenu && !GetMenuItemCount(SubMenu) )
      DeleteMenu(v5, MenuItemCount, 0x400u);
  }
  return 0LL;
}
