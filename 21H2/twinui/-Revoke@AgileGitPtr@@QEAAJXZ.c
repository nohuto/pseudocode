/*
 * XREFs of ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180138388
 * Callers:
 *     ?UnlockCompleteDelegate@?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800C37C4 (-UnlockCompleteDelegate@-$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U-$A.c)
 *     ?UnlockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800C37F4 (-UnlockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAU-$IVec.c)
 *     ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180138AE0 (-_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801C8FD0 (--_GCSettingsManager@@EEAAPEAXI@Z.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CAB80 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802C6770 (-UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802EDE40 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1802EED10 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     ?Release@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAKXZ @ 0x18032B120 (-Release@-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResul_ea_18032B120.c)
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x180378880 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x180388DE0 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B45B0 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C2F24 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::Revoke(AgileGitPtr *this)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  return 0LL;
}
