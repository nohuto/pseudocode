/*
 * XREFs of ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60
 * Callers:
 *     ?BindToStorage@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61BF0 (-BindToStorage@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIS.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetKnownObjectFromStream@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_GUID@@IABU1@PAPAX@Z @ 0x69B68196 (--$GetKnownObjectFromStream@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69C62560 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 *     ?_CreateFolderForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C62F74 (-_CreateFolderForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C63799 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CHomeGroupUserFolder::BindToObject(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  unsigned __int16 *v5; // ecx
  CHomeGroupUserFolder *v6; // ecx
  int PropertyStorageFromIDList; // edi
  LPVOID v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-38h]
  const struct _GUID *v15; // [esp+4h] [ebp-38h]
  const struct _GUID *v16; // [esp+4h] [ebp-38h]
  CHomeGroupUserFolder *v17; // [esp+20h] [ebp-1Ch] BYREF
  void *v18; // [esp+24h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  *a5 = 0;
  v17 = this;
  if ( ILIsChild((unsigned __int16 *)a2) )
  {
    if ( IsEqualGUID(v11, v14) )
      return CHomeGroupUserFolder::_GetUsersFilesDescription(v6, a2, a4, a5);
    if ( IsEqualGUID(v12, v15) )
      return CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(a2, a4, a5);
    if ( !IsEqualGUID(v13, v16) )
      return CHomeGroupUserFolder::_CreateFolderForItem((CHomeGroupUserFolder *)((char *)v17 - 12), a2, a4, a5);
    PropertyStorageFromIDList = CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(
                                  a2,
                                  &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v9 = pv[0];
      v17 = (CHomeGroupUserFolder *)pv[0];
      if ( pv[0] )
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv[0] + 4))(*(_DWORD *)(*(_DWORD *)pv[0] + 4), pv[0]);
      v20 = 0;
      PropertyStorageFromIDList = CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
                                    &v17,
                                    (unsigned int)L"HomeGroupUserFolderCapabilities",
                                    (struct _GUID **)&off_6982A5EC,
                                    (int)v9,
                                    a4,
                                    a5);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv[0] + 8))(*(_DWORD *)(*(_DWORD *)pv[0] + 8), pv[0]);
      v20 = 1;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
    }
  }
  else
  {
    PropertyStorageFromIDList = SHILCloneFirst(v5, (int *)pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CHomeGroupUserFolder::_CreateFolderForItem(
                                    (CHomeGroupUserFolder *)((char *)v17 - 12),
                                    (const struct _ITEMID_CHILD *)pv[0],
                                    &_GUID_000214e6_0000_0000_c000_000000000046,
                                    &v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, char *, struct IBindCtx *, struct _GUID *, void **))(*(_DWORD *)v18 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v18 + 20),
                                      v18,
                                      (char *)a2 + *(unsigned __int16 *)a2,
                                      a3,
                                      a4,
                                      a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      CoTaskMemFree(pv[0]);
    }
  }
  return PropertyStorageFromIDList;
}
