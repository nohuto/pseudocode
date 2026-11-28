/*
 * XREFs of sub_180570BE0 @ 0x180570BE0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_1805631C0 @ 0x1805631C0 (sub_1805631C0.c)
 */

HMENU __fastcall sub_180570BE0(__int64 a1, __int64 *a2, int a3, unsigned int *a4)
{
  HMENU v7; // rdi
  HMENU v8; // rbx
  UINT MenuItemCount; // eax

  ++*a4;
  v7 = sub_1805631C0(a1, (__int64)a2, a3, a4);
  if ( !a3 )
  {
    v8 = (HMENU)SHLoadMenuPopup(hInstance, 501LL);
    MenuItemCount = sub_1802527B4(v7, a2, *a4, L"properties");
    if ( MenuItemCount == -1 )
      MenuItemCount = GetMenuItemCount(v7);
    Shell_MergeMenus(v7, v8, MenuItemCount, 0, 0x7FFFu, 0);
    DestroyMenu(v8);
  }
  return v7;
}
