/*
 * XREFs of ?_HasMenuId@@YGHPAUHMENU__@@I@Z @ 0x69A4D590
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall _HasMenuId(HMENU this)
{
  BOOL v2; // esi
  int MenuItemCount; // eax
  int v4; // edi
  UINT v5; // esi
  int v7; // [esp+Ch] [ebp-4h]

  v2 = 0;
  MenuItemCount = GetMenuItemCount(this);
  v7 = MenuItemCount;
  v4 = 0;
  do
  {
    if ( v4 >= MenuItemCount )
      break;
    v5 = GetMenuItemID(this, v4) - 30210;
    MenuItemCount = v7;
    ++v4;
    v2 = v5 == 0;
  }
  while ( !v2 );
  return v2;
}
