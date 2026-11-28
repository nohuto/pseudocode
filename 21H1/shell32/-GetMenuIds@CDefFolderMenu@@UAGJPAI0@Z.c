/*
 * XREFs of ?GetMenuIds@CDefFolderMenu@@UAGJPAI0@Z @ 0x6996FED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefFolderMenu::GetMenuIds(CDefFolderMenu *this, unsigned int *a2, unsigned int *a3)
{
  *a2 = *((_DWORD *)this + 11);
  *a3 = *((_DWORD *)this + 12);
  return 0;
}
