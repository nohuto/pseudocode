/*
 * XREFs of ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4
 * Callers:
 *     ?UnlockCompleteDelegate@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXXZ @ 0x1012E496 (-UnlockCompleteDelegate@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAVUp.c)
 *     ?UnlockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXXZ @ 0x1012E4B8 (-UnlockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@W4Backgrou.c)
 *     ?_OnDestroyEvent@CHostedFlow@@AAEJPAUIPopupWindow@@@Z @ 0x101A4D50 (-_OnDestroyEvent@CHostedFlow@@AAEJPAUIPopupWindow@@@Z.c)
 *     ??1CSettingsManager@@EAE@XZ @ 0x102121E1 (--1CSettingsManager@@EAE@XZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AAEJXZ @ 0x10213649 (-_InitializeFamilySafety@CSettingsManager@@AAEJXZ.c)
 *     ?UnregisterAppClose@MsaWindowManagerImpl@@UAGJK@Z @ 0x102DA020 (-UnregisterAppClose@MsaWindowManagerImpl@@UAGJK@Z.c)
 *     ?Hide@CSystemToastPrompt@@UAGJXZ @ 0x102FC990 (-Hide@CSystemToastPrompt@@UAGJXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ.c)
 *     ?Release@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGKXZ @ 0x1032CA00 (-Release@-$AsyncOperation@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@P_ea_1032CA00.c)
 *     ?Clear@HOSTED_TARGET_APP_LAUNCH_INFO@@QAEXXZ @ 0x103685AF (-Clear@HOSTED_TARGET_APP_LAUNCH_INFO@@QAEXXZ.c)
 *     ?Shutdown@DeviceUninstaller@@UAGXXZ @ 0x10375E20 (-Shutdown@DeviceUninstaller@@UAGXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke(int *this)
{
  int v1; // eax
  int v3; // [esp+0h] [ebp-8h] BYREF
  int v4; // [esp+4h] [ebp-4h] BYREF

  v1 = *this;
  *this = 0;
  v3 = 0;
  v4 = v1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  return 0;
}
