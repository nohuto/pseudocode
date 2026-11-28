/*
 * XREFs of sub_18020D724 @ 0x18020D724
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020D724(HMENU hMenu)
{
  int v2; // ebx
  int MenuItemCount; // edi

  v2 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  if ( MenuItemCount <= 0 )
    return 0LL;
  while ( GetMenuItemID(hMenu, v2) - 29184 > 0xFF )
  {
    if ( ++v2 >= MenuItemCount )
      return 0LL;
  }
  return 1LL;
}
