/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800AFC20
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF8A0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AF8EC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x18037322C (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

void __fastcall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD DueTime)
{
  HRESULT v4; // eax
  DWORD v5; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v4 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v4;
  if ( v4 >= 0 )
  {
    v5 = 5000;
    if ( DueTime )
      v5 = DueTime;
    CreateTimerQueueTimer(Parameter + 2, 0LL, CBaseRPCTimeout::s_Callback, Parameter, v5, 0x3E8u, 0);
  }
}
