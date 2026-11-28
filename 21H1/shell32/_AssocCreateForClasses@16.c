/*
 * XREFs of _AssocCreateForClasses@16 @ 0x698FD2D0
 * Callers:
 *     ?_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69A60C30 (-_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360 (-GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B696F0 (-GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU.c)
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0 (-GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YGJPAUIShellItem@@PAUIBindCtx@@PAH@Z @ 0x69CB9E11 (-IShellItem_VerifyDownloadedItemType@@YGJPAUIShellItem@@PAUIBindCtx@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CAssocList@@UAGKXZ @ 0x698FD400 (-Release@CAssocList@@UAGKXZ.c)
 *     ?SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z @ 0x698FD43E (-SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  int v4; // ebp
  int v5; // edi
  CAssocList *v6; // edi
  int v8; // [esp-Ch] [ebp-18h]
  _DWORD **v9; // [esp-8h] [ebp-14h] BYREF
  int v10; // [esp+0h] [ebp-Ch]
  void *v11; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v10 = v4;
  v11 = retaddr;
  *ppv = 0;
  v5 = AssocCreate(CLSID_QueryAssociations, &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, (void **)&v9);
  if ( v5 >= 0 )
  {
    v6 = (CAssocList *)operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_DWORD *)v6 = &CAssocList::`vftable'{for `IAssociationList'};
      *((_DWORD *)v6 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
      *((_DWORD *)v6 + 2) = 1;
      *((_DWORD *)v6 + 3) = 0;
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 5) = 0;
      *((_DWORD *)v6 + 6) = 0;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      v8 = CAssocList::SetElements(v6, rgClasses, cClasses, 0);
      if ( v8 >= 0 )
      {
        v8 = ((int (__thiscall *)(_DWORD, _DWORD **, CAssocList *))(*v9)[3])((*v9)[3], v9, v6);
        if ( v8 >= 0 )
          v8 = ((int (__thiscall *)(_DWORD, _DWORD **, const IID *const, void **))**v9)(**v9, v9, riid, ppv);
      }
      CAssocList::Release(v6);
      v5 = v8;
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v9)[2])((*v9)[2], v9);
  }
  return v5;
}
