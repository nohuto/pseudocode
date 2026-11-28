/*
 * XREFs of ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8 (-ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z.c)
 *     ?InTerminalState@MiracastConnection@@AAE_NXZ @ 0x10371867 (-InTerminalState@MiracastConnection@@AAE_NXZ.c)
 *     _WPP_SF_qS@24 @ 0x10372E93 (_WPP_SF_qS@24.c)
 */

void __thiscall MiracastConnection::Shutdown(MiracastConnection *this)
{
  int *v2; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(0x15u, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)this, *((_DWORD *)this + 8));
  }
  if ( !MiracastConnection::InTerminalState(this) )
    MiracastConnection::ChangeStateUnderLock(v2, 4);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection) = 0;
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ef9e6e6a9e69ed28ef11045262937e1d_>(
    (int)this + 92,
    (int)lpCriticalSection);
}
