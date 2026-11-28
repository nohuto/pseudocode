/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18014AA58
 * Callers:
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$6 @ 0x1800F4E3F (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$6.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$1 @ 0x1801504C8 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0 @ 0x1801510FD (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x180155A63 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$0 @ 0x18019C485 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$0.c)
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0 @ 0x1802C0DA6 (_CancelPendingComTaskPoolTasks_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3 @ 0x1802F53A4 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1 @ 0x1802F661E (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2 @ 0x1802FCFEF (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$2.c)
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4 @ 0x180309759 (_ComponentUIHostedActivationManager--DuplicateVisualHandles_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0 @ 0x180310D5B (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$0.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$3 @ 0x180317E35 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8 @ 0x18032368D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$8.c)
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0 @ 0x1803C871C (_CSplashScreenTimer--_MaxLifetimeTimerFired_--_1_--dtor$0.c)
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
