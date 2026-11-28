/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x100D7700
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

int __stdcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT(
        int a1)
{
  CInputHostLayout::_SendWindowNotifications(
    *(_DWORD *)(*(_DWORD *)(a1 + 44) + 8),
    **(_DWORD **)(a1 + 44),
    *(_DWORD *)(*(_DWORD *)(a1 + 44) + 4));
  return 0;
}
