/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4ebbef6d64ff076d74e2be1c1bc670f8___::Run @ 0x101DCBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4ebbef6d64ff076d74e2be1c1bc670f8___::Run(int a1)
{
  BroadcastDVRComponent::OnGameModeEnableChangeTask(
    *(BroadcastDVRComponent **)(a1 + 20),
    *(HWND *)(a1 + 12),
    *(_BYTE *)(a1 + 16) != 0);
}
