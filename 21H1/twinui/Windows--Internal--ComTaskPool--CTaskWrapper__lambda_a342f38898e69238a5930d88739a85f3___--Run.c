/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a342f38898e69238a5930d88739a85f3___::Run @ 0x101DCBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a342f38898e69238a5930d88739a85f3___::Run(int a1)
{
  return BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(*(_DWORD *)(a1 + 12), a1);
}
