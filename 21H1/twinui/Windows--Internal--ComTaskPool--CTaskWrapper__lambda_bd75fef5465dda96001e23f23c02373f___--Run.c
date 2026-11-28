/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::Run @ 0x100BA3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::Run(_DWORD *a1)
{
  return BroadcastDVRComponent::OnApplicationViewChangedTask(a1[5], a1[3], a1[4]);
}
