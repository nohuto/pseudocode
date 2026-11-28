/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::Run @ 0x100B3320
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::Run(_DWORD *a1)
{
  return BroadcastDVRComponent::ApplicationChangedTask(a1[5], a1[3], a1[4]);
}
