/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z @ 0x100BB850 (-OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z @ 0x100BCEA0 (-OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UAGJIJ@Z @ 0x100BD430 (-OnShellHookMessage@CEdgeUiManager@@UAGJIJ@Z.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UAGJIJ@Z @ 0x100BD500 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UAGJIJ@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 */

int __stdcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        unsigned __int64 a2,
        unsigned int a3,
        HWND hWnd)
{
  int *v5; // edi
  int (__stdcall *v6)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND); // esi
  HWND v7; // eax

  if ( (a2 & *((_QWORD *)this + 2)) != 0 )
  {
    v5 = (int *)*((_DWORD *)this + 6);
    v6 = *(int (__stdcall **)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND))(*v5 + 12);
    if ( v6 == CGlobalRudeWindowManager::OnShellHookMessage )
    {
      CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v5, a3, hWnd);
    }
    else if ( v6 == CBamThrottleSettings::OnShellHookMessage )
    {
      CBamThrottleSettings::OnShellHookMessage((CBamThrottleSettings *)v5, a3, hWnd);
    }
    else if ( (char *)v6 == (char *)CInputDialExperienceManager::OnShellHookMessage )
    {
      CInputDialExperienceManager::OnShellHookMessage((CInputDialExperienceManager *)v5, a3, (int)hWnd);
    }
    else if ( (char *)v6 == (char *)CAccessibilityDock::OnShellHookMessage )
    {
      v7 = (HWND)v5[6];
      if ( v7 && hWnd == v7 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5 + 8);
        CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v5 - 14));
      }
    }
    else if ( v6 == CEdgeUiManager::OnShellHookMessage )
    {
      CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v5, a3, hWnd);
    }
    else if ( (char *)v6 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
    {
      CKeyboardOcclusionMitigation::OnShellHookMessage((CKeyboardOcclusionMitigation *)v5, a3, (int)hWnd);
    }
    else
    {
      ((void (__thiscall *)(int (__stdcall *)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND), int *, unsigned int, HWND))v6)(
        v6,
        v5,
        a3,
        hWnd);
    }
  }
  return 0;
}
