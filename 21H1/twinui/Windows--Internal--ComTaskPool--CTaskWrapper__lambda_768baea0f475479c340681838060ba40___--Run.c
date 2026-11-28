/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_768baea0f475479c340681838060ba40___::Run @ 0x100F4A30
 * Callers:
 *     <none>
 * Callees:
 *     ?GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A44 (-GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_768baea0f475479c340681838060ba40___::Run(int a1)
{
  return BroadcastDVRComponent::GameBarRegistryChangeTask(*(BroadcastDVRComponent **)(a1 + 12));
}
