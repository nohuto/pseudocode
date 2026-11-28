/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18014C870
 * Callers:
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$6 @ 0x1800F700F (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$6.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$1 @ 0x180152388 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0 @ 0x180152FBD (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x180157923 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$0 @ 0x18019E355 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$0.c)
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0 @ 0x1802C2FB6 (_CancelPendingComTaskPoolTasks_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3 @ 0x1802F7564 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1 @ 0x1802F87DE (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2 @ 0x1802FF1AF (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$2.c)
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4 @ 0x18030B949 (_ComponentUIHostedActivationManager--DuplicateVisualHandles_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0 @ 0x180312F5B (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$0.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$3 @ 0x18031A035 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8 @ 0x18032588D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$8.c)
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0 @ 0x1803CA93C (_CSplashScreenTimer--_MaxLifetimeTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
