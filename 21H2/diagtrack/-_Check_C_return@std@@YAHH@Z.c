/*
 * XREFs of ?_Check_C_return@std@@YAHH@Z @ 0x180079800
 * Callers:
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180079760 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x18007A7D8 (-WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionStat.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18007A8DC (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BFB28 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800C050C (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18010C834 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18010E6CC (-notify_all@condition_variable@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Check_C_return(int a1)
{
  if ( a1 )
  {
    std::_Throw_C_error(a1);
    __debugbreak();
    JUMPOUT(0x18007981DLL);
  }
  return 0LL;
}
