/*
 * XREFs of ?GetRealLocations@CAppSuggestedLocationsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x698F7880
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::GetRealLocations(
        CAppSuggestedLocationsFolder *this,
        struct IShellItemArray **a2)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x1000u, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = STORAGE_SHCreateShellItemArrayFromIDLists(1, &ppidl, a2);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
