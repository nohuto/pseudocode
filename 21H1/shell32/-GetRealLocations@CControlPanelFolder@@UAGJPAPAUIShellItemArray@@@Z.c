/*
 * XREFs of ?GetRealLocations@CControlPanelFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x6996B4F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CControlPanelFolder::GetRealLocations(CControlPanelFolder *this, struct IShellItemArray **a2)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147467259;
  *a2 = 0;
  if ( *((_DWORD *)this + 5) )
  {
    v2 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = STORAGE_SHCreateShellItemArrayFromIDLists(1, &ppidl, a2);
      CoTaskMemFree(ppidl);
    }
  }
  return v2;
}
