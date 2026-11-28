/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z @ 0x100B358C (-RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z @ 0x100B7378 (-GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415 (-RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106C4D (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106FFF (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJ$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101134CC (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_watcher_state@details@wi.c)
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QAEJXZ @ 0x101137B9 (-RuntimeClassInitialize@OOBEExperienceManager@@QAEJXZ.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x1012521F (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--CompletionDelegate-.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z @ 0x101479E2 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x1019B70C (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_bool_____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x101C8947 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_bool_____--_2__ea_101C8947.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x1024A553 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Servi_ea_1024A553.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1026FC10 (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV-$basic_string@GU-$char.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z @ 0x102CF397 (-SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 *     ?Initialize@CStorageLibraryUI@@UAGJPAUIShellItem@@K@Z @ 0x103B1990 (-Initialize@CStorageLibraryUI@@UAGJPAUIShellItem@@K@Z.c)
 *     ?WaitForEventIfPresent@@YGJPBGK@Z @ 0x10408134 (-WaitForEventIfPresent@@YGJPBGK@Z.c)
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

int wil::details::GetLastErrorFailHr()
{
  int result; // eax
  void *retaddr; // [esp+4h] [ebp+4h]

  result = GetLastError();
  if ( result )
  {
    if ( result <= 0 )
      return result;
  }
  else
  {
    wil::details::ReportFailure_Hr(0, 0, 0, 0, 0, retaddr, 2, -2147024228);
    LOWORD(result) = 668;
  }
  return (unsigned __int16)result | 0x80070000;
}
