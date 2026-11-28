/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6ce5ae09b50526f7191c2d78c94e4b7___::Run @ 0x101DCD90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6ce5ae09b50526f7191c2d78c94e4b7___::Run(int a1)
{
  return BroadcastDVRComponent::OnMessageTask(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 12));
}
