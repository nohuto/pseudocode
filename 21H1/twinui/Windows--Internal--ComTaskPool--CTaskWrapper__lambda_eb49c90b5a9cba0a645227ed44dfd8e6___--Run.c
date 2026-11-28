/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb49c90b5a9cba0a645227ed44dfd8e6___::Run @ 0x101DCD50
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb49c90b5a9cba0a645227ed44dfd8e6___::Run(int a1)
{
  return BroadcastDVRComponent::ProcessCommandTask(*(BroadcastDVRComponent **)(a1 + 16), *(_DWORD *)(a1 + 12));
}
