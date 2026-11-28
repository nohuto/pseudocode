/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69CA3150
 * Callers:
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z @ 0x69CA2FD0 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AAEJPBU_ITEMID_CHILD@@PAUIPropertyStore@@ABUtagPROPVARIANT@@@Z @ 0x69CA2B10 (-_UpdateDefaultSaveValue@CLibraryPropHandler@@AAEJPBU_ITEMID_CHILD@@PAUIPropertyStore@@ABUtagPRO.c)
 */

HRESULT __thiscall CLibraryPropHandler::v_SetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  int v4; // ecx
  HRESULT inited; // edi
  void *ppv; // [esp+2Ch] [ebp-4Ch] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-48h] BYREF
  PROPVARIANT v9; // [esp+40h] [ebp-38h] BYREF
  PROPVARIANT v10; // [esp+50h] [ebp-28h] BYREF
  PROPVARIANT v11; // [esp+60h] [ebp-18h] BYREF

  v9.vt = 19;
  v4 = *((_DWORD *)this + 77);
  v9.lVal = a3;
  if ( (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, int *, PROPVARIANT *))(*(_DWORD *)v4 + 80))(
         *(_DWORD *)(*(_DWORD *)v4 + 80),
         v4,
         a2,
         PKEY_DefaultSaveLocationIconContainer,
         &pvar) < 0 )
  {
    inited = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromString(L"prop:System.DefaultSaveLocationDisplay", &v11);
      if ( inited >= 0 )
      {
        inited = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv + 24),
                   ppv,
                   PKEY_PropList_StatusIcons,
                   &v11);
        if ( inited >= 0 )
        {
          v10.vt = 19;
          v10.lVal = 1;
          inited = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
                     *(_DWORD *)(*(_DWORD *)ppv + 24),
                     ppv,
                     PKEY_PropList_StatusIconsDisplayFlag,
                     &v10);
          if ( inited >= 0 )
            inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                       (CLibraryPropHandler *)((char *)this - 12),
                       a2,
                       (struct IPropertyStore *)ppv,
                       &v9);
          PropVariantClear(&v10);
        }
        PropVariantClear(&v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  else
  {
    inited = PSCreateMemoryPropertyStoreFromSerializedData(
               pvar.hVal.HighPart,
               pvar.lVal,
               0,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &ppv);
    if ( inited >= 0 )
    {
      inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                 (CLibraryPropHandler *)((char *)this - 12),
                 a2,
                 (struct IPropertyStore *)ppv,
                 &v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v9);
  return inited;
}
