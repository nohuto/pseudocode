/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1803F1634
 * Callers:
 *     _lambda_17bc2b55e0aeae284309992fbacd8688_::_lambda_invoker_cdecl_ @ 0x1803EF430 (_lambda_17bc2b55e0aeae284309992fbacd8688_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801769EC (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803F1738 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803F1828 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

void __fastcall CPrivacyUIController::_OnLockUIChangesTimeout(CPrivacyUIController *this)
{
  RTL_SRWLOCK *v1; // rbx
  char v3; // al
  const wchar_t *v4; // r9
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v5 = v1;
  *((_BYTE *)this + 106) = 0;
  if ( !*((_BYTE *)this + 107) || (v3 = *((_BYTE *)this + 105), *((_BYTE *)this + 104) == v3) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 11), 0LL, 0, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    }
  }
  else
  {
    *((_BYTE *)this + 104) = v3;
    CPrivacyUIController::_ShowCameraStateWithLock(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = L"on";
      if ( !*((_BYTE *)this + 104) )
        v4 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        v4);
    }
    if ( *((_BYTE *)this + 104) )
      CPrivacyUIController::_StartTimer(this);
  }
  *((_BYTE *)this + 107) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
