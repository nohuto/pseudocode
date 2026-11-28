/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0 (-ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x10304E64 (-SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z.c)
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x10306137 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore.c)
 */

HRESULT __thiscall CAppInstanceFolder::_ParseAsContact(
        IShellFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT ItemID; // esi
  const struct _ITEMID_CHILD *v7; // [esp+0h] [ebp-34h]
  struct IPropertyStore *v8; // [esp+4h] [ebp-30h]
  _DWORD **v9; // [esp+1Ch] [ebp-18h] BYREF
  int *v10; // [esp+20h] [ebp-14h] BYREF
  void *ppv[3]; // [esp+24h] [ebp-10h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  ppv[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  ItemID = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  if ( ItemID >= 0 )
  {
    v9 = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v9);
    ItemID = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown **), struct IBindCtx *, const wchar_t *, _DWORD ***))a3->GetObjectParam)(
               a3->GetObjectParam,
               a3,
               L"ParseAsContact",
               &v9);
    if ( ItemID >= 0 )
    {
      v10 = 0;
      LOBYTE(v12) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
      ItemID = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int **))**v9)(
                 **v9,
                 v9,
                 &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v10);
      if ( ItemID >= 0 )
      {
        ItemID = SHCopyPropertyStore((int)ppv[0], v10);
        if ( ItemID >= 0 )
        {
          ItemID = CAppInstanceFolder::_AddContactProperties(
                     (CAppInstanceFolder *)this,
                     (struct IPropertyStore *)ppv[0],
                     a2);
          if ( ItemID >= 0 )
          {
            ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(a4, this[8].lpVtbl);
            if ( ItemID >= 0 )
              ScheduleThumbnailDownload(this + 4, (int)a3, (LPCITEMIDLIST)*a4, (struct IShellFolder *)ppv[0], v7, v8);
          }
        }
      }
      LOBYTE(v12) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    }
    LOBYTE(v12) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v9);
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return ItemID;
}
