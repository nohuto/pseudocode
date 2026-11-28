/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D7B
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KGJPAUHWND__@@IIJ@Z @ 0x100A4CC0 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KGJPAUHWND__@@IIJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B1140 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImme_ea_101B1140.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___ @ 0x102B9134 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___--CSimpleRu.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VCLauncherTipContextMenu@@@@KGJPAUHWND__@@IIJ@Z @ 0x102C1DA0 (-s_WndProcBase@-$CWRLImpWndProc@VCLauncherTipContextMenu@@@@KGJPAUHWND__@@IIJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewArrangePosition@@$$QAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1033EE85 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 14);
}
