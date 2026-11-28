/*
 * XREFs of ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BA6533
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69BA681C (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_IT.c)
 *     _IPropertyStore_SetIDList@12 @ 0x69CB892C (_IPropertyStore_SetIDList@12.c)
 */

HRESULT __thiscall CAppSuggestedLocationsFolder::_CreateProbeIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMID_CHILD **a3)
{
  HRESULT ItemID; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  ItemID = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    ItemID = IPropertyStore_SetIDList(ppv, (unsigned int)&PKEY_Link_TargetParsingPath, (int)a2);
    if ( ItemID >= 0 )
      ItemID = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(a3, *((_DWORD *)this + 11));
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ItemID;
}
