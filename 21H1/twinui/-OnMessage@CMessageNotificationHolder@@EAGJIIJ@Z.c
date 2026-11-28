/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0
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
 *     ?OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z @ 0x100CAC00 (-OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z.c)
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z @ 0x100CADA0 (-OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z.c)
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetry@@SGXABQAUHWND__@@@Z @ 0x100CB27A (--$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetr.c)
 *     ?OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z @ 0x100D2BC0 (-OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 *     __allshl @ 0x10153BF0 (__allshl.c)
 */

int __stdcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        unsigned int a2,
        _RTL_CRITICAL_SECTION *a3,
        HWND hWnd)
{
  int v4; // eax
  unsigned int v5; // edx
  int v7; // ebx
  int (__stdcall *v8)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned int, __int16); // esi
  LPCRITICAL_SECTION *p_lpCriticalSection; // ebx
  int v10; // esi
  int v11; // edi
  int *v12; // edx
  int v13; // ebx
  unsigned int v14; // edi
  int v15; // edi
  int (__stdcall *v16)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND); // esi
  int *v17; // esi
  int (__stdcall *v18)(CGlobalRudeWindowManager *, unsigned int, HWND); // ebx
  unsigned int (__stdcall *v19)(int); // esi
  HWND v20; // eax
  void (__thiscall *v21)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND); // ecx
  void (__thiscall *v22)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND); // ecx
  Microsoft::WRL::Details *v23; // [esp+0h] [ebp-30h]
  volatile int *v24; // [esp+4h] [ebp-2Ch]
  int v25; // [esp+Ch] [ebp-24h]
  int *v26; // [esp+10h] [ebp-20h]
  __int64 v27; // [esp+14h] [ebp-1Ch]
  unsigned int v28; // [esp+18h] [ebp-18h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-14h] BYREF
  __int64 v30; // [esp+20h] [ebp-10h]
  unsigned int v31; // [esp+28h] [ebp-8h]
  HWND v32; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  v5 = *((_DWORD *)this + 4);
  if ( !v5 )
    return 0;
  while ( *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v4) != a2 )
  {
    if ( ++v4 >= v5 )
      return 0;
  }
  v7 = *((_DWORD *)this + 7);
  v25 = v7;
  v8 = *(int (__stdcall **)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned int, __int16))(*(_DWORD *)v7 + 12);
  if ( (char *)v8 != (char *)CImmersiveShellHookService::OnMessage )
  {
    if ( v8 == CSoftLandingExperienceManager::OnMessage )
    {
      CSoftLandingExperienceManager::OnMessage((CSoftLandingExperienceManager *)v7, a2, (unsigned int)a3, (__int16)hWnd);
      return 0;
    }
    if ( (char *)v8 == (char *)CInputDialExperienceManager::OnMessage )
    {
      CInputDialExperienceManager::OnMessage((CInputDialExperienceManager *)v7, a2, (unsigned int)a3, (int)hWnd);
      return 0;
    }
    if ( (char *)v8 == (char *)CQuietHoursManager::OnMessage )
    {
      CQuietHoursManager::OnMessage((CQuietHoursManager *)v7, a2, (unsigned int)a3, (int)hWnd);
      return 0;
    }
    if ( (char *)v8 == (char *)CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)v7, a2, (unsigned int)a3, (int)hWnd);
      return 0;
    }
    if ( (char *)v8 == (char *)BroadcastDVRComponent::OnMessage )
    {
      BroadcastDVRComponent::OnMessage((BroadcastDVRComponent *)v7, a2, (unsigned int)a3, (int)hWnd);
      return 0;
    }
    ((void (__thiscall *)(int (__stdcall *)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned int, __int16), int, unsigned int, _RTL_CRITICAL_SECTION *, HWND))v8)(
      v8,
      v7,
      a2,
      a3,
      hWnd);
    return 0;
  }
  if ( a2 != *(_DWORD *)(v7 + 56) )
  {
    if ( a2 == *(_DWORD *)(v7 + 72) )
    {
      v21 = *(void (__thiscall **)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND))(**(_DWORD **)(v7 + 88) + 28);
      v21(v21, *(_DWORD *)(v7 + 88), a3, hWnd);
      return 0;
    }
    if ( a2 == *(_DWORD *)(v7 + 80) )
    {
      v22 = *(void (__thiscall **)(_DWORD, _DWORD, _RTL_CRITICAL_SECTION *, HWND))(**(_DWORD **)(v7 + 88) + 32);
      v22(v22, *(_DWORD *)(v7 + 88), a3, hWnd);
      return 0;
    }
    return 0;
  }
  p_lpCriticalSection = &lpCriticalSection;
  v10 = 0;
  lpCriticalSection = a3;
  v11 = 0;
  v27 = 0LL;
  v12 = dword_10034838;
  v26 = dword_10034838;
  while ( (unsigned int)(v11 >> 2) < 0x2E )
  {
    if ( (LPCRITICAL_SECTION)*v12 == *p_lpCriticalSection )
    {
      v27 |= 1LL << (v11 >> 2);
      v12 = ++v26;
      v11 += 4;
    }
    else if ( *v12 < (unsigned int)*p_lpCriticalSection )
    {
      ++v12;
      v11 += 4;
      v26 = v12;
      goto LABEL_12;
    }
    ++p_lpCriticalSection;
    v10 += 4;
LABEL_12:
    if ( v10 >> 2 )
      break;
  }
  v13 = v25;
  if ( !v27 )
    return 0;
  if ( a3 == (_RTL_CRITICAL_SECTION *)38 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)hWnd;
    if ( GetPropW(hWnd, L"WindowShouldReportLayoutCompletedTelemetryProp") )
      ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&lpCriticalSection);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(v25 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(v25 + 100));
  v14 = 0;
  v31 = (unsigned int)a3;
  v30 = v27;
  v32 = hWnd;
  v28 = 0;
  if ( *(_DWORD *)(v25 + 32) )
  {
    do
    {
      v15 = *(_DWORD *)(*(_DWORD *)(v13 + 28) + 4 * v14);
      if ( v15 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 4))(*(_DWORD *)(*(_DWORD *)v15 + 4), v15);
        v16 = *(int (__stdcall **)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND))(*(_DWORD *)v15 + 12);
        if ( v16 == CShellHookNotificationHolder::OnShellHookMessage )
        {
          if ( (v30 & *(_QWORD *)(v15 + 16)) != 0 )
          {
            v17 = *(int **)(v15 + 24);
            v18 = *(int (__stdcall **)(CGlobalRudeWindowManager *, unsigned int, HWND))(*v17 + 12);
            if ( v18 == CGlobalRudeWindowManager::OnShellHookMessage )
            {
              CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v17, v31, v32);
            }
            else if ( (char *)v18 == (char *)CBamThrottleSettings::OnShellHookMessage )
            {
              CBamThrottleSettings::OnShellHookMessage((CBamThrottleSettings *)v17, v31, v32);
            }
            else if ( (char *)v18 == (char *)CInputDialExperienceManager::OnShellHookMessage )
            {
              CInputDialExperienceManager::OnShellHookMessage((RTL_SRWLOCK *)v17, v31, v32);
            }
            else if ( (char *)v18 == (char *)CAccessibilityDock::OnShellHookMessage )
            {
              v20 = (HWND)v17[6];
              if ( v20 && v32 == v20 )
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17 + 8);
                CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v17 - 14));
              }
            }
            else if ( v18 == CEdgeUiManager::OnShellHookMessage )
            {
              CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v17, v31, v32);
            }
            else if ( v18 == CKeyboardOcclusionMitigation::OnShellHookMessage )
            {
              CKeyboardOcclusionMitigation::OnShellHookMessage((CKeyboardOcclusionMitigation *)v17, v31, v32);
            }
            else
            {
              ((void (__thiscall *)(int (__stdcall *)(CGlobalRudeWindowManager *, unsigned int, HWND), int *, unsigned int, HWND))v18)(
                v18,
                v17,
                v31,
                v32);
            }
            v13 = v25;
          }
        }
        else
        {
          ((void (__thiscall *)(int (__stdcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND), int, _DWORD, _DWORD, unsigned int, HWND))v16)(
            v16,
            v15,
            v30,
            HIDWORD(v30),
            v31,
            v32);
        }
        v19 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v15 + 8);
        if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v23, v24) )
          {
            (*(void (__thiscall **)(int, int))(*(_DWORD *)v15 + 20))(v15, 1);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
                *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v19)(v19, v15);
        }
      }
      v14 = v28 + 1;
      v28 = v14;
    }
    while ( v14 < *(_DWORD *)(v13 + 32) );
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}
