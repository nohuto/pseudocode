/*
 * XREFs of ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69BA65B5
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69BA5F02 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@.c)
 */

HRESULT __userpurge CAppSuggestedLocationsFolder::_CreatePropertyStoreOnIDList@<eax>(
        int a1@<esi>,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT PropertyStorageFromIDList; // edi
  void *v7; // [esp+8h] [ebp-8h] BYREF

  *a4 = 0;
  PropertyStorageFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyStorageFromIDList(
                                (unsigned __int16 *)a2,
                                a1,
                                &v7);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v7 + 12))(
                                  *(_DWORD *)(*(_DWORD *)v7 + 12),
                                  v7,
                                  0,
                                  a1);
    if ( PropertyStorageFromIDList >= 0 )
      PropertyStorageFromIDList = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
                                    **(_DWORD **)v7,
                                    v7,
                                    &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return PropertyStorageFromIDList;
}
