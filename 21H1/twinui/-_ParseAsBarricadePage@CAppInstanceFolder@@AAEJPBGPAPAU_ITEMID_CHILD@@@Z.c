/*
 * XREFs of ?_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x10305A30
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0 (-ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x10306137 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore.c)
 *     _IPropertyStore_SetBool@12 @ 0x103CEB11 (_IPropertyStore_SetBool@12.c)
 */

HRESULT __thiscall CAppInstanceFolder::_ParseAsBarricadePage(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  HRESULT ItemID; // esi
  int v5; // esi
  int v7; // [esp-4h] [ebp-34h]
  __int16 v8[4]; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+18h] [ebp-18h]
  int v10; // [esp+1Ch] [ebp-14h]
  void *ppv[3]; // [esp+20h] [ebp-10h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  ppv[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  ItemID = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  if ( ItemID >= 0 )
  {
    ItemID = IPropertyStore_SetBool(1);
    if ( ItemID >= 0 )
    {
      v8[0] = 31;
      v5 = *(_DWORD *)ppv[0];
      v9 = (int)&pszDefault;
      ItemID = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(v5 + 24))(
                 *(_DWORD *)(v5 + 24),
                 ppv[0],
                 &PKEY_ItemNameDisplay,
                 v8);
      if ( ItemID >= 0 )
      {
        v7 = *((_DWORD *)this + 8);
        v9 = 1;
        v10 = 3;
        ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(a3, v7);
      }
    }
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return ItemID;
}
