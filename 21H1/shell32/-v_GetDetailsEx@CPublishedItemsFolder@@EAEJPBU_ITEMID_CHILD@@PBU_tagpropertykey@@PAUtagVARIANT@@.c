/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B4BEA1 (-_GetPropertyForItem@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROP.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C03E (-_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_GetDetailsEx(IShellFolder *this, uintptr_t a2, struct tagVARIANT *pVar)
{
  unsigned __int16 **v4; // esi
  HRESULT TargetItemForIDList; // edi
  LONG HomeGroupSharingStatus; // eax
  int v7; // ecx
  struct IShellItem *v10; // [esp+14h] [ebp-1Ch] BYREF
  PROPVARIANT pPropVar; // [esp+18h] [ebp-18h] BYREF

  if ( operator==(&PKEY_PropList_PreviewDetails, HIDWORD(a2))
    || operator==(&PKEY_PropList_InfoTip, HIDWORD(a2))
    || operator==(&PKEY_PropList_TileInfo, HIDWORD(a2)) )
  {
    return InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", (int)pVar);
  }
  v4 = (unsigned __int16 **)&this[-6];
  if ( operator==(PKEY_HomeGroupSharingStatus, HIDWORD(a2))
    && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)v4) )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            v4,
                            (const struct _ITEMIDLIST_RELATIVE *)a2,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v10);
    if ( TargetItemForIDList >= 0 )
    {
      HomeGroupSharingStatus = CPublishedItemsFolder::_GetHomeGroupSharingStatus((CPublishedItemsFolder *)v4, v10);
      pVar->vt = 19;
      TargetItemForIDList = 0;
      pVar->lVal = HomeGroupSharingStatus;
LABEL_12:
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
    }
  }
  else if ( operator==(&PKEY_ParsingBindContext, HIDWORD(a2)) )
  {
    TargetItemForIDList = SHCreateOriginalItemBindCtx(
                            v7,
                            v4 != 0 ? &this[4] : 0,
                            (const ITEMIDLIST *)a2,
                            v7,
                            1,
                            (LPBC *)&v10);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, ULONG *))v10->lpVtbl->QueryInterface)(
                              v10->lpVtbl->QueryInterface,
                              v10,
                              &_GUID_00000000_0000_0000_c000_000000000046,
                              &pVar->decVal.Lo32);
      if ( TargetItemForIDList >= 0 )
        pVar->vt = 13;
      goto LABEL_12;
    }
  }
  else
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetPropertyForItem(
                            (CPublishedItemsFolder *)v4,
                            (const struct _ITEMID_CHILD *)a2,
                            (const struct _tagpropertykey *)HIDWORD(a2),
                            &pPropVar);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = PropVariantToVariant(&pPropVar, pVar);
      PropVariantClear(&pPropVar);
    }
  }
  return TargetItemForIDList;
}
