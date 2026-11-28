/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b___::Run @ 0x101DCC80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b___::Run(int a1)
{
  BroadcastDVRComponent::OnAddRemoveGameTask(
    *(_DWORD *)(a1 + 24),
    *(_DWORD *)(a1 + 12),
    *(_BYTE *)(a1 + 16),
    *(_DWORD *)(a1 + 20),
    *(_BYTE *)(a1 + 28));
}
