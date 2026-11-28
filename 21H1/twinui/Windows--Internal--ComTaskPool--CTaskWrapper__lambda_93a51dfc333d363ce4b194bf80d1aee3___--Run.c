/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93a51dfc333d363ce4b194bf80d1aee3___::Run @ 0x101DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AAEXK@Z @ 0x101DCA0E (-ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AAEXK@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93a51dfc333d363ce4b194bf80d1aee3___::Run(int a1)
{
  BroadcastDVRComponent::ProcessShowBroadcastUIForDeveloperTask(
    *(BroadcastDVRComponent **)(a1 + 16),
    *(_DWORD *)(a1 + 12));
}
