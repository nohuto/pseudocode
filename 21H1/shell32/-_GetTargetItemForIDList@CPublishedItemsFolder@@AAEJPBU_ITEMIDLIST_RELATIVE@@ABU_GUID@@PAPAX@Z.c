/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20 (-CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0 (-GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B49F40 (-GetThumbnailHandler@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69B4B4E6 (-_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B4BEA1 (-_GetPropertyForItem@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROP.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B4CDB0 (-v_GetDisplayNameOf@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69B4CE30 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CEB0 (-v_GetTransfer@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B4CF50 (-v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B49812 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATI.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AAEJPAUINamedPropertyStore@@ABU_GUID@@PAPAX@Z @ 0x69B4BCEF (-_GetItemFromPropStore@CPublishedItemsFolder@@AAEJPAUINamedPropertyStore@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4C15D (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@.c)
 */

HRESULT __thiscall CPublishedItemsFolder::_GetTargetItemForIDList(
        unsigned __int16 **this,
        const struct _ITEMIDLIST_RELATIVE *Buf2,
        const struct _GUID *a3,
        void **a4)
{
  int IsValid; // eax
  HRESULT PropertyStorageFromIDList; // edi
  void **v7; // ebx
  _DWORD *v8; // edx
  CPublishedItemsFolder *v9; // ecx
  size_t v11; // [esp-4h] [ebp-28h]
  int *v12; // [esp+18h] [ebp-Ch]
  size_t Size; // [esp+1Ch] [ebp-8h] BYREF

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(Buf2);
  if ( (IsValid != 0 ? IsValid + 14 : 0) == 0 )
    return -2147024809;
  v7 = (void **)(this + 27);
  if ( this[27] )
  {
    LODWORD(Size) = ILGetSizeAndDepth(this[28], 0);
    if ( (_DWORD)Size == ILGetSizeAndDepth((unsigned __int16 *)Buf2, v8) )
    {
      LODWORD(v11) = Size;
      if ( !memcmp(this[28], Buf2, v11) )
        return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))*v7)(
                 **(_DWORD **)*v7,
                 *v7,
                 a3,
                 a4);
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 27);
  v12 = (int *)(this + 28);
  Pidl_Set((volatile __int32 *)this + 28, 0);
  PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                (int)&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                (int)Buf2,
                                (int)Buf2,
                                &Size);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(
                                  v9,
                                  (struct INamedPropertyStore *)Size,
                                  (const struct _GUID *)v9,
                                  v7);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = SHILCloneFirst((unsigned __int16 *)Buf2, v12);
      if ( PropertyStorageFromIDList < 0 )
        SafeRelease<IBrowserProgressSessionProvider>((int *)v7);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)Size + 8))(*(_DWORD *)(*(_DWORD *)Size + 8), Size);
    if ( PropertyStorageFromIDList >= 0 )
      return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))*v7)(**(_DWORD **)*v7, *v7, a3, a4);
  }
  return PropertyStorageFromIDList;
}
