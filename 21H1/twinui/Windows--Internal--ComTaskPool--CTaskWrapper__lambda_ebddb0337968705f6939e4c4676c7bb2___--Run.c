/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebddb0337968705f6939e4c4676c7bb2___::Run @ 0x100F4B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B94 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebddb0337968705f6939e4c4676c7bb2___::Run(int a1)
{
  BroadcastDVRComponent::GameDVREnabledChangedTask(*(BroadcastDVRComponent **)(a1 + 12));
}
