/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d9716b38a9ae696258adf824c9644b66___::Run @ 0x101DCD30
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z @ 0x101D8FEE (-BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ @ 0x101DB800 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ.c)
 */

void __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d9716b38a9ae696258adf824c9644b66___::Run(
        BroadcastDVRComponent *this,
        int a2)
{
  void *updated; // eax

  updated = BroadcastDVRComponent::NotifyGameBarToUpdateKGL(this);
  GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Done((int)updated, *(_DWORD *)(a2 + 16));
}
