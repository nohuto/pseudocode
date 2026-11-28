/*
 * XREFs of ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@PAIH@Z @ 0x69BA663C (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVAR.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIPropertyStore@@@Z @ 0x69BA629C (-_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIProperty.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BA6533 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHIL.c)
 *     ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69BA65B5 (-_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUI.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69BA681C (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_IT.c)
 */

int __thiscall CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        struct _ITEMID_CHILD **a5)
{
  CAppSuggestedLocationsFolder *v5; // ecx
  int ProbeIDList; // edi
  CAppSuggestedLocationsFolder *v7; // ecx
  __int16 v9[4]; // [esp+10h] [ebp-28h] BYREF
  unsigned int v10; // [esp+18h] [ebp-20h]
  struct _ITEMID_CHILD **v11; // [esp+20h] [ebp-18h]
  CAppSuggestedLocationsFolder *v12; // [esp+24h] [ebp-14h]
  const struct tagPROPVARIANT *v13; // [esp+28h] [ebp-10h]
  LPVOID pv; // [esp+2Ch] [ebp-Ch] BYREF
  struct IPropertyStore *v15; // [esp+30h] [ebp-8h] BYREF

  v13 = a3;
  v11 = a5;
  *a5 = 0;
  v12 = this;
  pv = 0;
  ProbeIDList = CAppSuggestedLocationsFolder::_CreateProbeIDList(this, a2, (struct _ITEMID_CHILD **)&pv);
  if ( ProbeIDList >= 0 )
  {
    ProbeIDList = CAppSuggestedLocationsFolder::_CreatePropertyStoreOnIDList(
                    v5,
                    (const struct _ITEMIDLIST_RELATIVE *)pv,
                    (const struct _GUID *)v5,
                    (void **)&v15);
    if ( ProbeIDList >= 0 )
    {
      v9[0] = 3;
      v10 = a4;
      ProbeIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, __int16 *))v15->lpVtbl->SetValue)(
                      v15->lpVtbl->SetValue,
                      v15,
                      PKEY_Order,
                      v9);
      if ( ProbeIDList >= 0 )
      {
        if ( v13->vt )
          ProbeIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))v15->lpVtbl->SetValue)(
                          v15->lpVtbl->SetValue,
                          v15,
                          &PKEY_ItemNameDisplay,
                          v13);
        else
          CAppSuggestedLocationsFolder::_AddNameToPropertyStore(v7, (const ITEMIDLIST *)a2, v15);
        if ( ProbeIDList >= 0 )
          ProbeIDList = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(v11, *((_DWORD *)v12 + 11));
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v15->lpVtbl->Release)(
        v15->lpVtbl->Release,
        v15);
    }
    CoTaskMemFree(pv);
  }
  return ProbeIDList;
}
