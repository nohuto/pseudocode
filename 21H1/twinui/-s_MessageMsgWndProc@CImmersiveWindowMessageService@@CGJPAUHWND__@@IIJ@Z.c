/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0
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

LRESULT __stdcall CImmersiveWindowMessageService::s_MessageMsgWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  unsigned int v4; // edi
  _DWORD *v5; // ebx
  int (*v6)(CMessageNotificationHolder *__hidden, unsigned int, unsigned int, int); // esi
  unsigned int v7; // edx
  int v8; // eax
  int v9; // edx
  LPCRITICAL_SECTION *p_lpCriticalSection; // edx
  int v11; // edi
  int v12; // esi
  int *v13; // ebx
  int v14; // esi
  unsigned int v15; // ebx
  int v16; // esi
  int (__stdcall *v17)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND); // edi
  int *v18; // edi
  int (__stdcall *v19)(CGlobalRudeWindowManager *, unsigned int, HWND); // ebx
  unsigned int (__stdcall *v20)(int); // edi
  int v21; // eax
  int (__stdcall *v22)(_DWORD); // esi
  void (__thiscall *v23)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v24)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  _DWORD *v26; // [esp-10h] [ebp-60h]
  unsigned int v27; // [esp-Ch] [ebp-5Ch]
  WPARAM v28; // [esp-8h] [ebp-58h]
  LPARAM v29; // [esp+0h] [ebp-50h]
  LPCRITICAL_SECTION *v30; // [esp+Ch] [ebp-44h]
  unsigned int i; // [esp+Ch] [ebp-44h]
  __int64 v32; // [esp+10h] [ebp-40h]
  int v33; // [esp+18h] [ebp-38h]
  WPARAM v34; // [esp+1Ch] [ebp-34h]
  int v35; // [esp+24h] [ebp-2Ch]
  _DWORD *v36; // [esp+28h] [ebp-28h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+2Ch] [ebp-24h] BYREF
  LONG v38; // [esp+30h] [ebp-20h]
  unsigned int v39; // [esp+34h] [ebp-1Ch]
  WPARAM v40; // [esp+38h] [ebp-18h]
  __int64 v41; // [esp+40h] [ebp-10h]
  WPARAM v42; // [esp+48h] [ebp-8h]

  WindowLongW = GetWindowLongW(hWnd, 0);
  v38 = WindowLongW;
  if ( WindowLongW )
  {
    v4 = 0;
    v39 = Msg;
    v40 = wParam;
    v33 = 0;
    if ( *(_DWORD *)(WindowLongW + 120) )
    {
      do
      {
        v5 = *(_DWORD **)(*(_DWORD *)(WindowLongW + 116) + 4 * v4);
        v36 = v5;
        if ( v5 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5 + 4))(*(_DWORD *)(*v5 + 4), v5);
          v6 = *(int (**)(CMessageNotificationHolder *__hidden, unsigned int, unsigned int, int))(*v5 + 12);
          if ( v6 != CMessageNotificationHolder::OnMessage )
          {
            v28 = v40;
            v27 = v39;
            v26 = v5;
            goto LABEL_71;
          }
          v7 = v5[4];
          v8 = 0;
          if ( !v7 )
            goto LABEL_52;
          while ( *(_DWORD *)(v5[3] + 4 * v8) != v39 )
          {
            if ( ++v8 >= v7 )
              goto LABEL_52;
          }
          v9 = v5[7];
          v35 = v9;
          v6 = *(int (**)(CMessageNotificationHolder *__hidden, unsigned int, unsigned int, int))(*(_DWORD *)v9 + 12);
          if ( (char *)v6 != (char *)CImmersiveShellHookService::OnMessage )
          {
            v28 = v40;
            v27 = v39;
            v26 = (_DWORD *)v5[7];
            if ( (char *)v6 == (char *)CSoftLandingExperienceManager::OnMessage )
            {
              CSoftLandingExperienceManager::OnMessage((CSoftLandingExperienceManager *)v9, v39, v40, SWORD2(v40));
              goto LABEL_52;
            }
            if ( v6 == CInputDialExperienceManager::OnMessage )
            {
              CInputDialExperienceManager::OnMessage((CInputDialExperienceManager *)v9, v39, v40, SHIDWORD(v40));
              goto LABEL_52;
            }
            if ( v6 == CQuietHoursManager::OnMessage )
            {
              CQuietHoursManager::OnMessage((CQuietHoursManager *)v9, v39, v40, SHIDWORD(v40));
              goto LABEL_52;
            }
            if ( v6 == CImmersiveSessionIdleDetector::OnMessage )
            {
              CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)v9, v39, v40, SHIDWORD(v40));
              goto LABEL_52;
            }
            if ( v6 == BroadcastDVRComponent::OnMessage )
            {
              BroadcastDVRComponent::OnMessage((BroadcastDVRComponent *)v9, v39, v40, SHIDWORD(v40));
              goto LABEL_52;
            }
LABEL_71:
            ((void (__thiscall *)(int (*)(CMessageNotificationHolder *__hidden, unsigned int, unsigned int, int), _DWORD *, unsigned int, _DWORD, _DWORD))v6)(
              v6,
              v26,
              v27,
              v28,
              HIDWORD(v28));
            goto LABEL_52;
          }
          if ( v39 == *(_DWORD *)(v9 + 56) )
          {
            p_lpCriticalSection = &lpCriticalSection;
            v11 = 0;
            v12 = 0;
            v34 = v40;
            v13 = dword_10034838;
            lpCriticalSection = (LPCRITICAL_SECTION)v40;
            v32 = 0LL;
            v30 = &lpCriticalSection;
            while ( 1 )
            {
              if ( (unsigned int)(v11 >> 2) >= 0x2E )
              {
LABEL_17:
                if ( v32 )
                {
                  if ( (_DWORD)v40 == 38 )
                  {
                    lpCriticalSection = (LPCRITICAL_SECTION)HIDWORD(v40);
                    if ( GetPropW((HWND)HIDWORD(v40), L"WindowShouldReportLayoutCompletedTelemetryProp") )
                      ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&lpCriticalSection);
                  }
                  v14 = v35;
                  lpCriticalSection = (LPCRITICAL_SECTION)(v35 + 100);
                  EnterCriticalSection((LPCRITICAL_SECTION)(v35 + 100));
                  v15 = 0;
                  v42 = v34;
                  v41 = v32;
                  for ( i = 0; v15 < *(_DWORD *)(v35 + 32); i = v15 )
                  {
                    v16 = *(_DWORD *)(*(_DWORD *)(v14 + 28) + 4 * v15);
                    if ( v16 )
                    {
                      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 4))(*(_DWORD *)(*(_DWORD *)v16 + 4), v16);
                      v17 = *(int (__stdcall **)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND))(*(_DWORD *)v16 + 12);
                      if ( v17 == CShellHookNotificationHolder::OnShellHookMessage )
                      {
                        if ( (v41 & *(_QWORD *)(v16 + 16)) != 0 )
                        {
                          v18 = *(int **)(v16 + 24);
                          v19 = *(int (__stdcall **)(CGlobalRudeWindowManager *, unsigned int, HWND))(*v18 + 12);
                          if ( v19 == CGlobalRudeWindowManager::OnShellHookMessage )
                          {
                            CGlobalRudeWindowManager::OnShellHookMessage(
                              (CGlobalRudeWindowManager *)v18,
                              v42,
                              (HWND)HIDWORD(v42));
                          }
                          else if ( (char *)v19 == (char *)CBamThrottleSettings::OnShellHookMessage )
                          {
                            CBamThrottleSettings::OnShellHookMessage(
                              (CBamThrottleSettings *)v18,
                              v42,
                              (HWND)HIDWORD(v42));
                          }
                          else if ( (char *)v19 == (char *)CInputDialExperienceManager::OnShellHookMessage )
                          {
                            CInputDialExperienceManager::OnShellHookMessage((RTL_SRWLOCK *)v18, v42, (HWND)HIDWORD(v42));
                          }
                          else if ( (char *)v19 == (char *)CAccessibilityDock::OnShellHookMessage )
                          {
                            v21 = v18[6];
                            if ( v21 && HIDWORD(v42) == v21 )
                            {
                              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18 + 8);
                              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v18 - 14));
                            }
                          }
                          else if ( v19 == CEdgeUiManager::OnShellHookMessage )
                          {
                            CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v18, v42, (HWND)HIDWORD(v42));
                          }
                          else if ( v19 == CKeyboardOcclusionMitigation::OnShellHookMessage )
                          {
                            CKeyboardOcclusionMitigation::OnShellHookMessage(
                              (CKeyboardOcclusionMitigation *)v18,
                              v42,
                              (HWND)HIDWORD(v42));
                          }
                          else
                          {
                            ((void (__thiscall *)(int (__stdcall *)(CGlobalRudeWindowManager *, unsigned int, HWND), int *, _DWORD, _DWORD))v19)(
                              v19,
                              v18,
                              v42,
                              HIDWORD(v42));
                          }
                          v15 = i;
                        }
                      }
                      else
                      {
                        ((void (__thiscall *)(int (__stdcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned int, HWND), int, _DWORD, _DWORD, _DWORD, _DWORD))v17)(
                          v17,
                          v16,
                          v41,
                          HIDWORD(v41),
                          v42,
                          HIDWORD(v42));
                      }
                      v20 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v16 + 8);
                      if ( v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
                      {
                        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                                (Microsoft::WRL::Details *)v29,
                                (volatile int *)HIDWORD(v29)) )
                        {
                          (*(void (__thiscall **)(int, int))(*(_DWORD *)v16 + 20))(v16, 1);
                          if ( Microsoft::WRL::Details::ModuleBase::module_ )
                            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                + 8))(
                              *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                              Microsoft::WRL::Details::ModuleBase::module_);
                        }
                      }
                      else
                      {
                        ((void (__thiscall *)(unsigned int (__stdcall *)(int), int))v20)(v20, v16);
                      }
                    }
                    v14 = v35;
                    ++v15;
                  }
                  LeaveCriticalSection(lpCriticalSection);
                }
                v4 = v33;
                v5 = v36;
                goto LABEL_52;
              }
              if ( (LPCRITICAL_SECTION)*v13 == *p_lpCriticalSection )
              {
                ++v13;
                v32 |= 1LL << (v11 >> 2);
                v11 += 4;
                p_lpCriticalSection = v30;
              }
              else if ( *v13 < (unsigned int)*p_lpCriticalSection )
              {
                ++v13;
                v11 += 4;
                goto LABEL_16;
              }
              ++p_lpCriticalSection;
              v12 += 4;
              v30 = p_lpCriticalSection;
LABEL_16:
              if ( v12 >> 2 )
                goto LABEL_17;
            }
          }
          if ( v39 == *(_DWORD *)(v9 + 72) )
          {
            v23 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(v9 + 88) + 28);
            v23(v23, *(_DWORD *)(v9 + 88), v40, HIDWORD(v40));
          }
          else if ( v39 == *(_DWORD *)(v9 + 80) )
          {
            v24 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(v9 + 88) + 32);
            v24(v24, *(_DWORD *)(v9 + 88), v40, HIDWORD(v40));
          }
LABEL_52:
          v22 = *(int (__stdcall **)(_DWORD))(*v5 + 8);
          if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)v29,
                    (volatile int *)HIDWORD(v29)) )
            {
              (*(void (__thiscall **)(_DWORD *, int))(*v5 + 16))(v5, 1);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
                  *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                  Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            ((void (__thiscall *)(int (__stdcall *)(_DWORD), _DWORD *))v22)(v22, v5);
          }
        }
        WindowLongW = v38;
        v33 = ++v4;
      }
      while ( v4 < *(_DWORD *)(v38 + 120) );
    }
  }
  return DefWindowProcW(hWnd, Msg, wParam, v29);
}
