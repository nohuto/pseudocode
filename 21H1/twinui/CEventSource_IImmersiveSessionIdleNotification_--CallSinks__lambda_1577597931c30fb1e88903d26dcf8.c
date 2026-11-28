/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___ @ 0x100A8A59
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 * Callees:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A2240 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___(
        _DWORD *this,
        int a2,
        int *a3)
{
  _DWORD *result; // eax
  unsigned int i; // ebx
  int v5; // edi
  int (__stdcall *v6)(int, int); // esi
  int (__stdcall *v7)(_DWORD); // esi
  int v8; // [esp-Ch] [ebp-14h]

  result = this;
  for ( i = 0; i < this[1]; ++i )
  {
    v5 = *(_DWORD *)(*result + 4 * i);
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      v6 = *(int (__stdcall **)(int, int))(*(_DWORD *)v5 + 16);
      v8 = *a3;
      if ( v6 == CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged )
      {
        CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(v5, v8);
      }
      else if ( v6 == CInputDialExperienceManager::OnIdleStateFlagsChanged )
      {
        CInputDialExperienceManager::OnIdleStateFlagsChanged(v5, v8);
      }
      else
      {
        ((void (__thiscall *)(int (__stdcall *)(int, int), int, int))v6)(v6, v5, v8);
      }
      v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v5 + 8);
      if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v5);
      else
        ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    result = this;
  }
  return result;
}
