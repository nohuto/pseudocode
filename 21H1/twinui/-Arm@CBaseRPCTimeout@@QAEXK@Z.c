/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x100D7C21
 * Callers:
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QAEXPBGK@Z @ 0x10364FC7 (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QAEXPBGK@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 */

void __thiscall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD DueTime)
{
  DWORD v3; // edi
  HRESULT v4; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v3 = DueTime;
  if ( !DueTime )
    v3 = 5000;
  v4 = CoEnableCallCancellation(0);
  Parameter[2] = (HANDLE)v4;
  if ( v4 >= 0 )
    CreateTimerQueueTimer(Parameter + 3, 0, CBaseRPCTimeout::s_Callback, Parameter, v3, 0x3E8u, 0);
}
