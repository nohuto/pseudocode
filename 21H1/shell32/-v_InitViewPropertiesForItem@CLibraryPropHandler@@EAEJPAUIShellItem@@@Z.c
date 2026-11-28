/*
 * XREFs of ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z @ 0x69CA2FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69CA3150 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z.c)
 */

int __thiscall CLibraryPropHandler::v_InitViewPropertiesForItem(CLibraryPropHandler *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *); // ecx
  CLibraryPropHandler *StackCookie; // [esp+30h] [ebp-2Ch]
  const struct _ITEMID_CHILD *StackCookie_4; // [esp+34h] [ebp-28h] BYREF
  LPVOID v7; // [esp+38h] [ebp-24h] BYREF
  void *v8; // [esp+3Ch] [ebp-20h] BYREF
  void *v9; // [esp+40h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+44h] [ebp-18h] BYREF

  StackCookie = this;
  ParentAndChildIDListFromItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                                   a2->lpVtbl->QueryInterface,
                                   a2,
                                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v8);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v8 + 68))(
           *(_DWORD *)(*(_DWORD *)v8 + 68),
           v8,
           &PKEY_ItemPathDisplayNarrow,
           &v7) >= 0
      || (ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)v8 + 20))(
                                           *(_DWORD *)(*(_DWORD *)v8 + 20),
                                           v8,
                                           0,
                                           &v7),
          ParentAndChildIDListFromItem >= 0) )
    {
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       a2,
                                       (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                       &v9,
                                       (LPVOID *)&StackCookie_4);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        if ( InitPropVariantFromString(v7, &pvar) >= 0 )
        {
          v3 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(**((_DWORD **)StackCookie + 80) + 76);
          ParentAndChildIDListFromItem = v3(
                                           v3,
                                           *((_DWORD *)StackCookie + 80),
                                           StackCookie_4,
                                           &PKEY_ItemNameDisplay,
                                           &pvar);
          if ( ParentAndChildIDListFromItem >= 0 )
            ParentAndChildIDListFromItem = CLibraryPropHandler::v_SetDefaultSaveLocationValue(
                                             (CLibraryPropHandler *)((char *)StackCookie + 12),
                                             StackCookie_4,
                                             0);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(StackCookie_4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      CoTaskMemFree(v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return ParentAndChildIDListFromItem;
}
