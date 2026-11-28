/*
 * XREFs of ?_LoadTypeLib@CAccessible@@AAEHXZ @ 0x69CDD19C
 * Callers:
 *     ?GetIDsOfNames@CAccessible@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CDC970 (-GetIDsOfNames@CAccessible@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetTypeInfo@CAccessible@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CDC9F0 (-GetTypeInfo@CAccessible@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?Invoke@CAccessible@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CDCD70 (-Invoke@CAccessible@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAccessible::_LoadTypeLib(CAccessible *this)
{
  char *v1; // esi
  ITypeLib *pptlib; // [esp+4h] [ebp-8h] BYREF

  v1 = (char *)this + 16;
  if ( *((_DWORD *)this + 4) )
    return 1;
  if ( LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib) >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__cdecl *)(ITypeLib *__hidden, const GUID *, ITypeInfo **), ITypeLib *, GUID *, char *))pptlib->GetTypeInfoOfGuid)(
      pptlib->GetTypeInfoOfGuid,
      pptlib,
      &IID_IAccessible,
      v1);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&pptlib);
    return 1;
  }
  return 0;
}
