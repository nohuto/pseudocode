/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b25c80b36cd4a6ab2a903294a236013___::Run @ 0x101DCC60
 * Callers:
 *     <none>
 * Callees:
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCF1B (-SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b25c80b36cd4a6ab2a903294a236013___::Run(_DWORD *a1)
{
  return BroadcastDVRComponent::SendNewNotificationTask(a1[5], a1[3], a1[4]);
}
