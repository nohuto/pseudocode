/*
 * XREFs of ?GetMenuRestrictions@CDefFolderMenu@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAW42@@Z @ 0x6996FEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefFolderMenu::GetMenuRestrictions(
        CDefFolderMenu *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  *a3 = a2 & *((_DWORD *)this + 168);
  return 0;
}
