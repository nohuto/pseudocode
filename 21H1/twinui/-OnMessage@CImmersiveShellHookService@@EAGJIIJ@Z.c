/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150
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
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetry@@SGXABQAUHWND__@@@Z @ 0x100CB27A (--$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetr.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 *     __allshl @ 0x10153BF0 (__allshl.c)
 */

int __stdcall CImmersiveShellHookService::OnMessage(
        CImmersiveShellHookService *this,
        unsigned int a2,
        _RTL_CRITICAL_SECTION *a3,
        HWND hWnd)
{
  LPCRITICAL_SECTION *p_lpCriticalSection; // edx
  int v5; // esi
  int *v6; // ebx
  int v7; // edi
  CImmersiveShellHookService *v8; // edi
  unsigned int v9; // ebx
  int v10; // edi
  int (__stdcall *v11)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned int, int); // esi
  int *v12; // esi
  int (__stdcall *v13)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND); // ebx
  void (__thiscall *v14)(_DWORD, int); // esi
  HWND v15; // eax
  Microsoft::WRL::Details *v17; // [esp+0h] [ebp-30h]
  volatile int *v18; // [esp+4h] [ebp-2Ch]
  LPCRITICAL_SECTION *v19; // [esp+10h] [ebp-20h]
  unsigned int i; // [esp+10h] [ebp-20h]
  __int64 v21; // [esp+14h] [ebp-1Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-14h] BYREF
  __int64 v23; // [esp+20h] [ebp-10h]
  unsigned int v24; // [esp+28h] [ebp-8h]
  HWND v25; // [esp+2Ch] [ebp-4h]

  if ( a2 != *((_DWORD *)this + 14) )
  {
    if ( a2 == *((_DWORD *)this + 18) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND))(**((_DWORD **)this + 22) + 28))(
        *(_DWORD *)(**((_DWORD **)this + 22) + 28),
        *((_DWORD *)this + 22),
        a3,
        hWnd);
    }
    else if ( a2 == *((_DWORD *)this + 20) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND))(**((_DWORD **)this + 22) + 32))(
        *(_DWORD *)(**((_DWORD **)this + 22) + 32),
        *((_DWORD *)this + 22),
        a3,
        hWnd);
    }
    return 0;
  }
  p_lpCriticalSection = &lpCriticalSection;
  lpCriticalSection = a3;
  v5 = 0;
  v21 = 0LL;
  v6 = dword_10034838;
  v19 = &lpCriticalSection;
  v7 = 0;
  while ( (unsigned int)(v7 >> 2) < 0x2E )
  {
    if ( (LPCRITICAL_SECTION)*v6 == *p_lpCriticalSection )
    {
      ++v6;
      v21 |= 1LL << (v7 >> 2);
      v7 += 4;
      p_lpCriticalSection = v19;
    }
    else if ( *v6 < (unsigned int)*p_lpCriticalSection )
    {
      ++v6;
      v7 += 4;
      goto LABEL_7;
    }
    ++p_lpCriticalSection;
    v5 += 4;
    v19 = p_lpCriticalSection;
LABEL_7:
    if ( v5 >> 2 )
      break;
  }
  if ( !v21 )
    return 0;
  if ( a3 == (_RTL_CRITICAL_SECTION *)38 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)hWnd;
    if ( GetPropW(hWnd, L"WindowShouldReportLayoutCompletedTelemetryProp") )
      ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&lpCriticalSection);
  }
  v8 = this;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 100));
  v9 = 0;
  v24 = (unsigned int)a3;
  v23 = v21;
  v25 = hWnd;
  for ( i = 0; v9 < *((_DWORD *)this + 8); i = v9 )
  {
    v10 = *(_DWORD *)(*((_DWORD *)v8 + 7) + 4 * v9);
    if ( v10 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
      v11 = *(int (__stdcall **)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned int, int))(*(_DWORD *)v10 + 12);
      if ( v11 == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (v23 & *(_QWORD *)(v10 + 16)) != 0 )
        {
          v12 = *(int **)(v10 + 24);
          v13 = *(int (__stdcall **)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND))(*v12 + 12);
          if ( v13 == CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v12, v24, v25);
          }
          else if ( v13 == CBamThrottleSettings::OnShellHookMessage )
          {
            CBamThrottleSettings::OnShellHookMessage((CBamThrottleSettings *)v12, v24, v25);
          }
          else if ( (char *)v13 == (char *)CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage((CInputDialExperienceManager *)v12, v24, (int)v25);
          }
          else if ( (char *)v13 == (char *)CAccessibilityDock::OnShellHookMessage )
          {
            v15 = (HWND)v12[6];
            if ( v15 && v25 == v15 )
            {
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12 + 8);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v12 - 14));
            }
          }
          else if ( v13 == CEdgeUiManager::OnShellHookMessage )
          {
            CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v12, v24, v25);
          }
          else if ( (char *)v13 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            CKeyboardOcclusionMitigation::OnShellHookMessage((CKeyboardOcclusionMitigation *)v12, v24, (int)v25);
          }
          else
          {
            ((void (__thiscall *)(int (__stdcall *)(CGlobalRudeWindowManager *__hidden, unsigned int, HWND), int *, unsigned int, HWND))v13)(
              v13,
              v12,
              v24,
              v25);
          }
          v9 = i;
        }
      }
      else
      {
        ((void (__thiscall *)(int (__stdcall *)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned int, int), int, _DWORD, _DWORD, unsigned int, HWND))v11)(
          v11,
          v10,
          v23,
          HIDWORD(v23),
          v24,
          v25);
      }
      v14 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8);
      if ( (char *)v14 == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v17, v18) )
        {
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v10 + 20))(v10, 1);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
              *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
              Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        v14(v14, v10);
      }
    }
    v8 = this;
    ++v9;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}
