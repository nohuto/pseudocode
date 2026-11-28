/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1___::Run @ 0x100F34E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x100F34F9 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1___::Run(int a1)
{
  BroadcastDVRComponent::GameDVRConfigChangedTask(*(BroadcastDVRComponent **)(a1 + 16), *(_BYTE *)(a1 + 12));
}
