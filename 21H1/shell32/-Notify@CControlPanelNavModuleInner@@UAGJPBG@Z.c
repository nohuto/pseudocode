/*
 * XREFs of ?Notify@CControlPanelNavModuleInner@@UAGJPBG@Z @ 0x69B353D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B359EC (-_GetIsSearchResults@CControlPanelNavModuleInner@@AAEJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 */

int __stdcall CControlPanelNavModuleInner::Notify(CControlPanelNavModuleInner *this, const unsigned __int16 *pszStr1)
{
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  if ( StrCmpICW(pszStr1, L"SearchText") )
  {
    if ( !StrCmpICW(pszStr1, L"ControlPanelNavLinks")
      && *((_DWORD *)this + 6) == 2
      && IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_PerLayoutPropertyBag,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadUnknown(
             (IPropertyBag *)ppvOut,
             L"ControlPanelNavLinks",
             &_GUID_00000000_0000_0000_c000_000000000046,
             &ppv) >= 0 )
      {
        CControlPanelNavModuleInner::_UpdateAppletModeLinks(
          (CControlPanelNavModuleInner *)((char *)this - 144),
          (struct CControlPanelNavLinks *)ppv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  else if ( CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 144)) >= 0
         && *((_DWORD *)this + 14) )
  {
    CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 144));
  }
  return 0;
}
