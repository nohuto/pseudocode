/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 * Callees:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z @ 0x100A22B0 (-OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z.c)
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z @ 0x100A2350 (-OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z.c)
 *     ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0 (-OnIdleStateChanged@TabletModeController@@UAGJH@Z.c)
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UAGJH@Z @ 0x100A2660 (-OnIdleStateChanged@BroadcastDVRComponent@@UAGJH@Z.c)
 *     ?OnIdleStateChanged@CPlaybackManager@@UAGJH@Z @ 0x100A2760 (-OnIdleStateChanged@CPlaybackManager@@UAGJH@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *result; // eax
  unsigned int i; // ebx
  TabletModeController *v5; // edi
  int (__stdcall *v6)(CInputDialExperienceManager *__hidden, int); // esi
  int (__stdcall *v7)(_DWORD); // esi
  int v8; // [esp-Ch] [ebp-14h]

  result = this;
  for ( i = 0; i < this[1]; ++i )
  {
    v5 = *(TabletModeController **)(*result + 4 * i);
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, TabletModeController *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      v8 = *(unsigned __int8 *)(*(_DWORD *)a3 + 60);
      v6 = *(int (__stdcall **)(CInputDialExperienceManager *__hidden, int))(*(_DWORD *)v5 + 12);
      if ( v6 == TabletModeController::OnIdleStateChanged )
      {
        TabletModeController::OnIdleStateChanged(v5, v8);
      }
      else if ( v6 == BroadcastDVRComponent::OnIdleStateChanged )
      {
        BroadcastDVRComponent::OnIdleStateChanged(v5, v8);
      }
      else if ( v6 == ModalWindowExperienceManager::OnIdleStateChanged )
      {
        ModalWindowExperienceManager::OnIdleStateChanged(v5, v8);
      }
      else if ( v6 == CPlaybackManager::OnIdleStateChanged )
      {
        CPlaybackManager::OnIdleStateChanged(v5, v8);
      }
      else if ( v6 == CInputDialExperienceManager::OnIdleStateChanged )
      {
        CInputDialExperienceManager::OnIdleStateChanged(v5, v8);
      }
      else
      {
        ((void (__thiscall *)(_DWORD, TabletModeController *, int))v6)(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, v8);
      }
      v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v5 + 8);
      if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v5);
      else
        ((void (__thiscall *)(_DWORD, TabletModeController *))v7)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    result = this;
  }
  return result;
}
