/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z @ 0x69CB2527
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CB1B80 (-GetIDsOfNames@CSHAccessibleBase@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetTypeInfo@CSHAccessibleBase@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CB1C10 (-GetTypeInfo@CSHAccessibleBase@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UAGJPAI@Z @ 0x69CB1C70 (-GetTypeInfoCount@CSHAccessibleBase@@UAGJPAI@Z.c)
 *     ?Invoke@CSHAccessibleBase@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CB1CE0 (-Invoke@CSHAccessibleBase@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CSHAccessibleBase::s_accLoadTypeInfo(_DWORD *this)
{
  HRESULT v2; // edi
  ITypeLib *pptlib; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeLib *__hidden, const GUID *, ITypeInfo **), ITypeLib *, GUID *, _DWORD *))pptlib->GetTypeInfoOfGuid)(
           pptlib->GetTypeInfoOfGuid,
           pptlib,
           &IID_IAccessible,
           this);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), ITypeLib *))pptlib->Release)(pptlib->Release, pptlib);
  }
  return v2;
}
