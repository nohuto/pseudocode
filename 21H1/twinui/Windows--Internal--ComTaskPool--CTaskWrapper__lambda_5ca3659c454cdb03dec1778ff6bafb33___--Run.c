/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ca3659c454cdb03dec1778ff6bafb33___::Run @ 0x101DCC20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ca3659c454cdb03dec1778ff6bafb33___::Run(int a1)
{
  BroadcastDVRComponent::OnGameBarInitCompleteTask(
    *(BroadcastDVRComponent **)(a1 + 20),
    *(HWND *)(a1 + 12),
    *(_DWORD *)(a1 + 16));
}
