/*
 * XREFs of ?_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10305901
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x10303038 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10304515 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELA.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CAppInstanceFolder::_GetPropertyStore@<eax>(
        IShellFolder *this@<ecx>,
        int a2@<esi>,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a4,
        IID *riid,
        void **ppv)
{
  HRESULT PropertyStorageFromIDList; // esi
  IUnknown *prgpunkStores[2]; // [esp+10h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-14h] BYREF
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v11[0] = 0;
  *ppv = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  PropertyStorageFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList((int)pidl, a2, v11);
  if ( PropertyStorageFromIDList >= 0 )
  {
    if ( BindCtx_ContainsObject((int)a4, (int)L"BindToLocalStream") )
    {
      v10 = 0;
      LOBYTE(v12) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
      PropertyStorageFromIDList = CAppInstanceFolder::_BindToLocalCopy(
                                    this,
                                    pidl,
                                    a4,
                                    0,
                                    &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    &v10);
      if ( PropertyStorageFromIDList >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)v11[0];
        prgpunkStores[1] = (IUnknown *)v10;
        PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
      }
      LOBYTE(v12) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    }
    else
    {
      PropertyStorageFromIDList = (**(int (__thiscall ***)(_DWORD, int, IID *, void **))v11[0])(
                                    **(_DWORD **)v11[0],
                                    v11[0],
                                    riid,
                                    ppv);
    }
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return PropertyStorageFromIDList;
}
