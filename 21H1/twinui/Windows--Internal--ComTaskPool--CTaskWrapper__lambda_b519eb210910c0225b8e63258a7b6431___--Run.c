/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b519eb210910c0225b8e63258a7b6431___::Run @ 0x101DCCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b519eb210910c0225b8e63258a7b6431___::Run(int a1)
{
  BroadcastDVRComponent::OnShellHookMessageTask(*(BroadcastDVRComponent **)(a1 + 16), *(_WORD *)(a1 + 12));
}
