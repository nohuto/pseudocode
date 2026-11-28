/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42fbf7510d082b9786351cff0796a1d4___::Run @ 0x101DCBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AAEXKE@Z @ 0x101DCA7B (-ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AAEXKE@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42fbf7510d082b9786351cff0796a1d4___::Run(int a1)
{
  BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
    *(BroadcastDVRComponent **)(a1 + 20),
    *(_DWORD *)(a1 + 12),
    *(_BYTE *)(a1 + 16));
}
