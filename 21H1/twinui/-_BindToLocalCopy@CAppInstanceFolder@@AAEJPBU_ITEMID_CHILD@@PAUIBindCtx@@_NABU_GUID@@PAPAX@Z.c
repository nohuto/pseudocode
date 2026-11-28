/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10305901 (-_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x10286ED4 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YGKK@Z @ 0x103043DF (-GetFileAttributesFromSFGAOFlags@@YGKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10304515 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELA.c)
 *     _IPropertyStore_GetString@12 @ 0x103CEA5D (_IPropertyStore_GetString@12.c)
 *     _IPropertyStore_GetUInt32@12 @ 0x103CEAB5 (_IPropertyStore_GetUInt32@12.c)
 *     ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555 (-_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z.c)
 */

HRESULT __thiscall CAppInstanceFolder::_BindToLocalCopy(
        IShellFolder *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        bool a4,
        IID *riid,
        void **ppv)
{
  HRESULT PropertyStorageFromIDList; // esi
  int SyncEventForDownload; // eax
  HANDLE v9; // edi
  DWORD v10; // eax
  int FileAttributesFromSFGAOFlags; // eax
  bool v13; // [esp+0h] [ebp-34h]
  const struct _GUID *v14; // [esp+0h] [ebp-34h]
  void **v15; // [esp+4h] [ebp-30h]
  void **v16; // [esp+4h] [ebp-30h]
  ULONG pulRet; // [esp+10h] [ebp-24h] BYREF
  HANDLE hHandle; // [esp+14h] [ebp-20h] BYREF
  void *ppvItem; // [esp+18h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v21; // [esp+20h] [ebp-14h] BYREF
  int v22[3]; // [esp+24h] [ebp-10h] BYREF
  int v23; // [esp+30h] [ebp-4h]

  ppvItem = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
  PropertyStorageFromIDList = SHCreateItemWithParent(
                                0,
                                this != 0 ? &this[4] : 0,
                                pidl,
                                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                &ppvItem);
  if ( PropertyStorageFromIDList >= 0 )
  {
    hHandle = 0;
    LOBYTE(v23) = 1;
    SyncEventForDownload = _GetSyncEventForDownload(
                             (struct IShellItem *)&stru_10047C88,
                             0,
                             (const unsigned __int16 *)&hHandle,
                             v13,
                             v15);
    v9 = hHandle;
    PropertyStorageFromIDList = SyncEventForDownload;
    if ( SyncEventForDownload >= 0 )
    {
      PropertyStorageFromIDList = -2147467259;
      v10 = WaitForSingleObject(hHandle, !a4 - 1);
      if ( v10 == 258 )
      {
        PropertyStorageFromIDList = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v10 )
      {
        v22[0] = 0;
        LOBYTE(v23) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
        PropertyStorageFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                      (int)pidl,
                                      -2147467259,
                                      v22);
        if ( PropertyStorageFromIDList >= 0 )
        {
          pv = 0;
          LOBYTE(v23) = 3;
          CoTaskMemFree(0);
          PropertyStorageFromIDList = IPropertyStore_GetString((PWSTR *)&pv);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = IPropertyStore_GetUInt32(&pulRet);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v21 = 0;
              LOBYTE(v23) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(pulRet);
              PropertyStorageFromIDList = SHSimpleItemFromAttributes(
                                            FileAttributesFromSFGAOFlags,
                                            (const WCHAR *)pv,
                                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            (void **)&v21,
                                            v14,
                                            v16);
              if ( PropertyStorageFromIDList >= 0 )
                PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, unsigned int, struct IBindCtx *, const GUID *, IID *, void **))(*(_DWORD *)v21 + 12))(
                                              *(_DWORD *)(*(_DWORD *)v21 + 12),
                                              v21,
                                              a3,
                                              &BHID_SFObject,
                                              riid,
                                              ppv);
              LOBYTE(v23) = 3;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
            }
          }
          LOBYTE(v23) = 2;
          CoTaskMemFree(pv);
        }
        LOBYTE(v23) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
      }
    }
    LOBYTE(v23) = 5;
    hHandle = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v9) )
      CloseHandle(v9);
    LOBYTE(v23) = 0;
  }
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
  return PropertyStorageFromIDList;
}
