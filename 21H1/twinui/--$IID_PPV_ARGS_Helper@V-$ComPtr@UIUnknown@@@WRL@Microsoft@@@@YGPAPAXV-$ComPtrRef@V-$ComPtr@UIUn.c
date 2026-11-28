/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CEFA
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     _lambda_546230d8fdfae18b3b67c862076ec917_::operator() @ 0x10148634 (_lambda_546230d8fdfae18b3b67c862076ec917_--operator().c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280BB0 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ @ 0x10353817 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(int *a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
  return a1;
}
