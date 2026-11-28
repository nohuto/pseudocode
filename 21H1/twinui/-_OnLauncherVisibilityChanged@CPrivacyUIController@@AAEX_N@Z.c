/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AAEX_N@Z @ 0x103C69D5
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1589684f73f10b38f39a7fb9fde10e03___::Run @ 0x103C6010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1589684f73f10b38f39a7fb9fde10e03___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ.c)
 *     _WPP_SF_L@20 @ 0x103C7179 (_WPP_SF_L@20.c)
 */

void __thiscall CPrivacyUIController::_OnLauncherVisibilityChanged(CPrivacyUIController *this, char a2)
{
  PVOID *v3; // edx
  __int32 v4; // esi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, int, int *); // ecx
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      34,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    v4 = _InterlockedExchange((volatile __int32 *)this + 16, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(0x23u, *((_QWORD *)WPP_GLOBAL_Control + 2), v4);
    }
    if ( v4 == 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 13);
      if ( *((_BYTE *)this + 60) )
      {
        *((_BYTE *)this + 56) = 1;
        CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
      }
      if ( this != (CPrivacyUIController *)-52 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
    }
  }
  else
  {
    if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[7] & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
      WPP_SF_(36, (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, (int)v3[4], (int)v3[5]);
    v8 = 0;
    v5 = *((_DWORD *)this + 30);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 44))(*(_DWORD *)(*(_DWORD *)v5 + 44), v5, &v8) < 0
      || (v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 26) + 12),
          v6(v6, *((_DWORD *)this + 26), v8, &v7) < 0)
      || v7 )
    {
      _InterlockedExchange((volatile __int32 *)this + 16, 1);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  }
}
