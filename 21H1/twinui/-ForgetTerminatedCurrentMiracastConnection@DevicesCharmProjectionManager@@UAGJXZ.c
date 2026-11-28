/*
 * XREFs of ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371410
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 */

int __stdcall DevicesCharmProjectionManager::ForgetTerminatedCurrentMiracastConnection(
        DevicesCharmProjectionManager *this)
{
  bool v1; // bl
  int v2; // ecx
  int v3; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v2 = *((_DWORD *)this + 14);
  if ( v2 && (*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2) )
  {
    v3 = *((_DWORD *)this + 14);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0);
    v1 = v3 != 0;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        41,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    LOBYTE(lpCriticalSection) = 0;
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ef9e6e6a9e69ed28ef11045262937e1d_>(
      (int)this + 32,
      (int)lpCriticalSection);
  }
  return 0;
}
