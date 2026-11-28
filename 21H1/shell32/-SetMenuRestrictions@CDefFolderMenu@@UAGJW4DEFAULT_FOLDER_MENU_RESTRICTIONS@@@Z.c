/*
 * XREFs of ?SetMenuRestrictions@CDefFolderMenu@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x6996FF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefFolderMenu::SetMenuRestrictions(CDefFolderMenu *this, enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2)
{
  *((_DWORD *)this + 168) = a2;
  return 0;
}
