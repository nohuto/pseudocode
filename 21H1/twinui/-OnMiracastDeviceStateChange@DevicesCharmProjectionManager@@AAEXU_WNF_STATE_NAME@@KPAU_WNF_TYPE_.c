/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10371B50 (-MiracastStateChangeCallback@DevicesCharmProjectionManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_I.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConnectionState@@@Z @ 0x10371781 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConne.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QAE_NPBG@Z @ 0x10371A8F (-IsConnectionForDisplayDevice@MiracastConnection@@QAE_NPBG@Z.c)
 *     ?TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372B54 (-TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STAT.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372CDD (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     _WPP_SF_SDD@28 @ 0x10372DA2 (_WPP_SF_SDD@28_ea_10372DA2.c)
 */

void __thiscall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        unsigned int a3,
        struct _WNF_TYPE_ID *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  PVOID *v6; // edx
  MiracastConnection *v7; // ecx
  int v8; // eax
  int v9; // esi
  int v10; // [esp+Ch] [ebp-8h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(0x32u, *((_QWORD *)WPP_GLOBAL_Control + 12), a3 + 4, *(_DWORD *)(a3 + 524), *(_DWORD *)(a3 + 528));
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = (MiracastConnection *)*((_DWORD *)this + 14);
  v10 = (int)v7;
  if ( v7 )
  {
    if ( MiracastConnection::IsConnectionForDisplayDevice(v7, (const WCHAR *)(a3 + 4))
      && (unsigned __int8)MiracastConnection::TryUpdateState(
                            *((_DWORD *)this + 14),
                            *(_DWORD *)(a3 + 524),
                            *(_DWORD *)(a3 + 528)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(
          51,
          (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      v8 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 14) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 14) + 24),
             *((_DWORD *)this + 14));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((int)this, v8);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(
          52,
          (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0);
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 14) )
  {
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[27] & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
      WPP_SF_(53, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v6[24], (int)v6[25]);
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      this,
      a3 + 4,
      *(_DWORD *)(a3 + 524),
      *(_DWORD *)(a3 + 528));
  }
  v9 = *((_DWORD *)this + 14);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v9 != v10 )
  {
    LOBYTE(v10) = 0;
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ef9e6e6a9e69ed28ef11045262937e1d_>(
      (int)this + 32,
      v10);
  }
}
