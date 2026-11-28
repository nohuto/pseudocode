/*
 * XREFs of sub_18021EA58 @ 0x18021EA58
 * Callers:
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18021EA58(HMENU hMenu)
{
  BOOL v2; // ebx
  int MenuItemCount; // ebp
  int v4; // edi
  UINT MenuItemID; // eax

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  v4 = 0;
  do
  {
    if ( v4 >= MenuItemCount )
      break;
    MenuItemID = GetMenuItemID(hMenu, v4);
    v2 = MenuItemID == 30210;
    ++v4;
  }
  while ( MenuItemID != 30210 );
  return v2;
}
