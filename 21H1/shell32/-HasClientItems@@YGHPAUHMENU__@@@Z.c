/*
 * XREFs of ?HasClientItems@@YGHPAUHMENU__@@@Z @ 0x69A40479
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall HasClientItems(HMENU this)
{
  int MenuItemCount; // edi
  int v3; // esi

  MenuItemCount = GetMenuItemCount(this);
  v3 = 0;
  if ( MenuItemCount <= 0 )
    return 0;
  while ( GetMenuItemID(this, v3) - 29184 > 0xFF )
  {
    if ( ++v3 >= MenuItemCount )
      return 0;
  }
  return 1;
}
