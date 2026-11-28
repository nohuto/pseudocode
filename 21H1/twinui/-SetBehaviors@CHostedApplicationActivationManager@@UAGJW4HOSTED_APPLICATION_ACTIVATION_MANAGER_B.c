/*
 * XREFs of ?SetBehaviors@CHostedApplicationActivationManager@@UAGJW4HOSTED_APPLICATION_ACTIVATION_MANAGER_BEHAVIORS@@@Z @ 0x100D1090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedApplicationActivationManager::SetBehaviors(int a1, int a2)
{
  *(_DWORD *)(a1 + 92) = a2;
  return 0;
}
