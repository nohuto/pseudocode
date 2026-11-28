/*
 * XREFs of ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1
 * Callers:
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@KHHPAUIUnknown@@@Z @ 0x698B1E25 (-Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@P.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ @ 0x698E3C46 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ.c)
 *     ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0 (-QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 *     ?GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A3F723 (-GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF (-_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48C3D (-_AddTryHarderItemsFromFolder@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z @ 0x69A4A269 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z.c)
 *     ?_GetFullTextKey@CDefView@@AAEXPAU_tagpropertykey@@@Z @ 0x69A4C7A2 (-_GetFullTextKey@CDefView@@AAEXPAU_tagpropertykey@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z @ 0x69A62E58 (-_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AAEXPAUIShellFolder3@@PAPAG@Z @ 0x69A8C989 (-_GetNameFromDBFolder@CTryHarderFactory@@AAEXPAUIShellFolder3@@PAPAG@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FB50 (-v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureCallback@CFolder2Shim@@AAEJXZ @ 0x69C00050 (-_EnsureCallback@CFolder2Shim@@AAEJXZ.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AAEJPAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C40CD7 (-_AggregatePropStore@CDelegatePropStoreFactory@@AAEJPAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C486C0 (-QueryObject@CHomeGroupUserGroupedFolder@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     _FolderMustForceFullText@4 @ 0x69CB92C6 (_FolderMustForceFullText@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0 (-QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_QueryObject@<eax>(
        const struct _GUID *a1@<edx>,
        CDefView *a2@<ecx>,
        struct IUnknown *a3,
        struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  int (__stdcall *v7)(CDefView *__hidden, IID *, void **); // esi
  int v8; // eax
  int (*v9)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // esi
  int Object; // eax
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v6 = -2147467262;
  a4->Data1 = 0;
  if ( a2 )
  {
    v7 = **(int (__stdcall ***)(CDefView *__hidden, IID *, void **))a2;
    v8 = v7 == CDefView::QueryInterface
       ? CDefView::QueryInterface(a2, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppv)
       : ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, void **))v7)(
           v7,
           a2,
           &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &ppv);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)ppv + 12);
      if ( v9 == CDefView::QueryObject )
        Object = CDefView::QueryObject((CDefView *)ppv, a1, (const struct _GUID *)a3, (void **)a4);
      else
        Object = ((int (__thiscall *)(_DWORD, void *, const struct _GUID *, struct IUnknown *, struct _GUID *))v9)(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   a1,
                   a3,
                   a4);
      v6 = Object;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v6;
}
