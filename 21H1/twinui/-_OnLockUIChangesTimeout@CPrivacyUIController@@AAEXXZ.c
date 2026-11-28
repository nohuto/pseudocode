/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ @ 0x103C6B08
 * Callers:
 *     _lambda_b7fa6893ba54fe9083265a4c3954bfc8_::_lambda_invoker_stdcall_ @ 0x103C51B0 (_lambda_b7fa6893ba54fe9083265a4c3954bfc8_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6BC7 (-_ShowCameraStateWithLock@CPrivacyUIController@@AAEJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AAEXXZ @ 0x103C6C7C (-_StartTimer@CPrivacyUIController@@AAEXXZ.c)
 */

void __thiscall CPrivacyUIController::_OnLockUIChangesTimeout(CPrivacyUIController *this)
{
  RTL_SRWLOCK *v2; // edi
  char v3; // al
  const unsigned __int16 *v4; // ecx

  v2 = (RTL_SRWLOCK *)((char *)this + 52);
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  *((_BYTE *)this + 58) = 0;
  if ( !*((_BYTE *)this + 59) || (v3 = *((_BYTE *)this + 57), *((_BYTE *)this + 56) == v3) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 12), 0, 0, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(
        33,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    }
  }
  else
  {
    *((_BYTE *)this + 56) = v3;
    CPrivacyUIController::_ShowCameraStateWithLock(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = L"on";
      if ( !*((_BYTE *)this + 56) )
        v4 = L"off";
      WPP_SF_S(
        32,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
    }
    if ( *((_BYTE *)this + 56) )
      CPrivacyUIController::_StartTimer(this);
  }
  *((_BYTE *)this + 59) = 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
