/*
 * XREFs of ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE
 * Callers:
 *     ?GetDefaultColumn@CResultsFolder@@UAGJKPAK0@Z @ 0x69BB2820 (-GetDefaultColumn@CResultsFolder@@UAGJKPAK0@Z.c)
 *     ?GetDefaultColumnState@CResultsFolder@@UAGJIPAK@Z @ 0x69BB2860 (-GetDefaultColumnState@CResultsFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB2A30 (-GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB34E0 (-MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CResultsFolder::_GetDetailsFolder(CResultsFolder *this)
{
  void **v1; // edi
  HRESULT v2; // esi
  HRESULT v3; // eax
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v1 = (void **)((char *)this + 84);
  v2 = 0;
  if ( !*((_DWORD *)this + 21) )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x8000u, 0, &ppidl);
    if ( v3 == -2147024891 )
      v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x4000u, 0, &ppidl);
    if ( v3 >= 0 || (v2 = SHGetKnownFolderIDList(&FOLDERID_Profile, 0x4000u, 0, &ppidl), v2 >= 0) )
    {
      v2 = SHBindToObject(0, ppidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, v1);
      CoTaskMemFree(ppidl);
    }
  }
  return v2;
}
