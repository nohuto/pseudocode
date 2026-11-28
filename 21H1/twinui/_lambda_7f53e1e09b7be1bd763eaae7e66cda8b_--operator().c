/*
 * XREFs of _lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::operator() @ 0x103C590E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f53e1e09b7be1bd763eaae7e66cda8b___::Run @ 0x103C6060 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f53e1e09b7be1bd763eaae7e66cda8b___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QBE_NXZ @ 0x103C5DBD (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QBE_NXZ.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z @ 0x103C5E52 (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ.c)
 */

void __thiscall lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::operator()(int this)
{
  int v2; // eax
  int v3; // ebx
  unsigned int v4; // esi
  CPrivacyUIController::_ApplicationCameraState *v5; // eax
  int v6; // eax
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+10h] [ebp-8h] BYREF
  CPrivacyUIController::_ApplicationCameraState *v9; // [esp+14h] [ebp-4h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      46,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  SRWLock = (RTL_SRWLOCK *)(*(_DWORD *)(this + 4) + 52);
  AcquireSRWLockExclusive(SRWLock);
  v2 = *(_DWORD *)(this + 4);
  v3 = 0;
  v4 = 0;
  if ( *(_DWORD *)(v2 + 76) )
  {
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 >= *(_DWORD *)(v2 + 76) )
      {
        v5 = v9;
      }
      else
      {
        v3 = 0;
        v5 = *(CPrivacyUIController::_ApplicationCameraState **)(*(_DWORD *)(v2 + 72) + 4 * v4);
        v9 = v5;
      }
      if ( v3 >= 0 && CPrivacyUIController::_ApplicationCameraState::IsApp(v5, *(LPCWCH *)this) )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(
            47,
            (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
        }
        v6 = *(_DWORD *)(this + 12);
        v8 = 0;
        (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 84))(*(_DWORD *)(*(_DWORD *)v6 + 84), v6, &v8);
        if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v9) && !v8 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              48,
              (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5));
          }
          *(_BYTE *)(*(_DWORD *)(this + 4) + 56) = 1;
          CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(this + 4));
        }
        break;
      }
      v2 = *(_DWORD *)(this + 4);
      if ( ++v4 >= *(_DWORD *)(v2 + 76) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)this);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
