/*
 * XREFs of ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 *     ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120 (-CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallb.c)
 *     ?GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030B0D0 (-GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 *     _DisplayNameOfAsPropVariant@16 @ 0x103CEB8E (_DisplayNameOfAsPropVariant@16.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge DisplayNameOfAsString@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        LPWSTR *ppsz,
        unsigned int a5,
        unsigned __int16 **a6)
{
  HRESULT v6; // edi
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-110h] BYREF
  void *ppv; // [esp+14h] [ebp-10Ch] BYREF
  STRRET pstr; // [esp+18h] [ebp-108h] BYREF

  *ppsz = 0;
  v6 = SHBindToFolderIDListParent(a2, a1, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, struct IShellFolder *, STRRET *))(*(_DWORD *)ppv + 44))(
           *(_DWORD *)(*(_DWORD *)ppv + 44),
           ppv,
           ppidlLast,
           a3,
           &pstr);
    if ( v6 >= 0 )
      v6 = StrRetToStrW(&pstr, ppidlLast, ppsz);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
