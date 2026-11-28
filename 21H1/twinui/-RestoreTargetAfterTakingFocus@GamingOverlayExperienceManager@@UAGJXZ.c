/*
 * XREFs of ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1026FB6F (-GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z.c)
 *     ?TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UAGJXZ @ 0x10275340 (-TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UAGJXZ.c)
 */

void *__userpurge GamingOverlayExperienceManager::RestoreTargetAfterTakingFocus@<eax>(
        unsigned int a1@<ebx>,
        GamingOverlayExperienceManager *this)
{
  void *v2; // eax
  GamingOverlayExperienceManager *v3; // ecx
  HWND ParentIfCoreWindow; // esi
  HWND Ancestor; // eax
  HWND LastActivePopup; // eax
  void *FocusedWindow; // eax
  void *v9; // esi
  size_t v10; // [esp-8h] [ebp-40h]
  void *v11; // [esp-4h] [ebp-3Ch]
  const char *v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  WINDOWPLACEMENT wndpl; // [esp+8h] [ebp-30h] BYREF
  void *retaddr; // [esp+3Ch] [ebp+4h]

  if ( *((_QWORD *)this + 73) )
  {
    HIDWORD(v10) = a1;
    v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 11) + 12),
                   *((_DWORD *)this + 11));
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v2,
        a1,
        v12,
        (int)v13);
    ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(v3, *((HWND *)this + 146));
    Ancestor = GetAncestor(*((HWND *)this + 146), 2u);
    if ( Ancestor )
      ParentIfCoreWindow = Ancestor;
    LODWORD(v10) = 44;
    memset(&wndpl, 0, v10);
    wndpl.length = 44;
    if ( !GetWindowPlacement(ParentIfCoreWindow, &wndpl) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v11,
        (unsigned int)v12,
        v13);
    if ( wndpl.showCmd == 6 || wndpl.showCmd == 2 )
    {
      LastActivePopup = GetLastActivePopup(ParentIfCoreWindow);
      SwitchToThisWindow(LastActivePopup, 1);
    }
    SetForegroundWindow(ParentIfCoreWindow);
    return 0;
  }
  FocusedWindow = (void *)GamingOverlayExperienceManager::TriggerOnLastFocusedWindow(this);
  v9 = FocusedWindow;
  if ( (int)FocusedWindow >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    3172,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    FocusedWindow,
    (unsigned int)v12,
    v13,
    wndpl.length);
  return v9;
}
