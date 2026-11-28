/*
 * XREFs of ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z @ 0x69BFD7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69BFD920 (-v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UAEJPBU_ITEMID_CHILD@@K@Z.c)
 */

int __thiscall CManageLibraryDialog::v_InitViewPropertiesForItem(CManageLibraryDialog *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *); // ecx
  int v6; // ecx
  void *v8; // [esp+8h] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-38h] BYREF
  PROPVARIANT v10; // [esp+10h] [ebp-34h] BYREF
  PROPVARIANT v11; // [esp+20h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-14h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = InitPropVariantFromString(
                                     L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLoca"
                                      "tionSupportStatus;~System.ParsingPath",
                                     &v10);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_DWORD **)this + 80)
                                                                                            + 76);
      ParentAndChildIDListFromItem = v4(v4, *((_DWORD *)this + 80), pv, &PKEY_PropList_ContentViewModeForBrowse, &v10);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = InitPropVariantFromString(L"gamma", &v11);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v5 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_DWORD **)this + 80)
                                                                                                + 76);
          ParentAndChildIDListFromItem = v5(
                                           v5,
                                           *((_DWORD *)this + 80),
                                           pv,
                                           &PKEY_LayoutPattern_ContentViewModeForBrowse,
                                           &v11);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CManageLibraryDialog::v_SetDefaultSaveLocationValue(
                                             (CManageLibraryDialog *)((char *)this + 12),
                                             (const struct _ITEMID_CHILD *)pv,
                                             0);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v6 = *((_DWORD *)this + 80);
              pvar.lVal = 0;
              pvar.vt = 19;
              ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, int, LPVOID, int *, PROPVARIANT *))(*(_DWORD *)v6 + 76))(
                                               *(_DWORD *)(*(_DWORD *)v6 + 76),
                                               v6,
                                               pv,
                                               PKEY_LibraryLocationSupportStatus,
                                               &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v11);
        }
      }
      PropVariantClear(&v10);
    }
    CoTaskMemFree(pv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return ParentAndChildIDListFromItem;
}
