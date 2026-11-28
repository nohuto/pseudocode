/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10303390 (-BindToStorage@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@123@ABU_GUID@@PAPAX@Z @ 0x10301E63 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreF.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PAUIShellItem@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QAPAUIShellItem@@@Z @ 0x10302212 (--$Make@VCAppItemPropertyStoreFactory@@PAUIShellItem@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAp.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x10303038 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103033A0 (-CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10305901 (-_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 */

int __stdcall CAppInstanceFolder::BindToObject(
        CAppInstanceFolder *this,
        const struct _ITEMIDLIST_RELATIVE *pidl2,
        struct IBindCtx *a3,
        IID *riid,
        void **a5)
{
  int IsValid; // eax
  int v6; // eax
  int v7; // eax
  HRESULT DelegateItem; // edi
  LPITEMIDLIST v9; // esi
  int v11; // ebx
  CAppInstanceFolder *v12; // ecx
  int v13; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-28h]
  const struct _GUID *v16; // [esp+0h] [ebp-28h]
  const struct _GUID *v17; // [esp+0h] [ebp-28h]
  const struct _GUID *v18; // [esp+0h] [ebp-28h]
  const struct _GUID *v19; // [esp+0h] [ebp-28h]
  const struct _GUID *v20; // [esp+4h] [ebp-24h]
  const struct _GUID *v21; // [esp+4h] [ebp-24h]
  const struct _GUID *v22; // [esp+4h] [ebp-24h]
  const struct _GUID *v23; // [esp+4h] [ebp-24h]
  const struct _GUID *v24; // [esp+4h] [ebp-24h]
  void *v25; // [esp+10h] [ebp-18h] BYREF
  LPITEMIDLIST v26; // [esp+14h] [ebp-14h] BYREF
  void *ppvItem[3]; // [esp+18h] [ebp-10h] BYREF
  int v28; // [esp+24h] [ebp-4h]

  *a5 = 0;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl2);
  v6 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4) - 1;
  if ( !v6 )
  {
    ppvItem[0] = 0;
    v28 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvItem);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v12,
                     pidl2,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     ppvItem);
    if ( DelegateItem >= 0 )
    {
      if ( IsEqualGUID(v15, v20) || IsEqualGUID(v19, v24) )
        v13 = SHCreateRelatedItem(ppvItem[0], riid, a5);
      else
        v13 = (*(int (__thiscall **)(_DWORD, void *, struct IBindCtx *, const GUID *, IID *, void **))(*(_DWORD *)ppvItem[0] + 12))(
                *(_DWORD *)(*(_DWORD *)ppvItem[0] + 12),
                ppvItem[0],
                a3,
                &BHID_SFObject,
                riid,
                a5);
      DelegateItem = v13;
    }
    goto LABEL_34;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !IsEqualGUID(v15, v20) )
    {
      if ( IsEqualGUID(v17, v22) )
        return CAppInstanceFolder::_GetPropertyStore(
                 (CAppInstanceFolder *)((char *)this - 16),
                 (LPCITEMIDLIST)pidl2,
                 a3,
                 riid,
                 a5);
      if ( IsEqualGUID(v18, v23) && BindCtx_ContainsObject((int)a3, (int)L"BindToLocalStream") )
        return CAppInstanceFolder::_BindToLocalCopy(
                 (CAppInstanceFolder *)((char *)this - 16),
                 (LPCITEMIDLIST)pidl2,
                 a3,
                 1,
                 riid,
                 a5);
      return -2147467259;
    }
    ppvItem[0] = 0;
    v28 = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvItem);
    DelegateItem = SHCreateItemWithParent(
                     0,
                     this != (CAppInstanceFolder *)16 ? (IShellFolder *)this : 0,
                     (LPCITEMIDLIST)pidl2,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     ppvItem);
    if ( DelegateItem >= 0 )
    {
      v25 = ppvItem[0];
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>((int *)&v26, (int *)&v25);
      LOBYTE(v28) = 2;
      v11 = (int)v26;
      DelegateItem = v26
                   ? Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>>(
                       (int)v26,
                       riid,
                       a5)
                   : -2147024882;
      LOBYTE(v28) = 1;
      if ( v11 )
      {
        v26 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v11);
      }
    }
LABEL_34:
    v28 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvItem);
    return DelegateItem;
  }
  if ( v7 != 1 )
    return -2147024809;
  if ( !IsEqualGUID(v15, v20) )
  {
    if ( IsEqualGUID(v16, v21) )
      return CAppInstanceFolder::_GetPropertyStore(
               (CAppInstanceFolder *)((char *)this - 16),
               (LPCITEMIDLIST)pidl2,
               a3,
               riid,
               a5);
    return -2147467259;
  }
  v26 = 0;
  v28 = 3;
  v9 = ILCombine(*((LPCITEMIDLIST *)this + 5), (LPCITEMIDLIST)pidl2);
  v26 = v9;
  if ( v9 )
  {
    ppvItem[0] = 0;
    LOBYTE(v28) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvItem);
    DelegateItem = CAppInstanceFolder_CreateInstance(&_GUID_000214ea_0000_0000_c000_000000000046, ppvItem);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST))(*(_DWORD *)ppvItem[0] + 16))(
                       *(_DWORD *)(*(_DWORD *)ppvItem[0] + 16),
                       ppvItem[0],
                       v9);
      if ( DelegateItem >= 0 )
        DelegateItem = (**(int (__thiscall ***)(_DWORD, void *, IID *, void **))ppvItem[0])(
                         **(_DWORD **)ppvItem[0],
                         ppvItem[0],
                         riid,
                         a5);
    }
    LOBYTE(v28) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvItem);
  }
  else
  {
    DelegateItem = -2147024882;
  }
  v28 = -1;
  v26 = 0;
  CoTaskMemFree(v9);
  return DelegateItem;
}
