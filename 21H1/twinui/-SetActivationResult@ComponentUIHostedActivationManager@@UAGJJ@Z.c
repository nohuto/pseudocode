/*
 * XREFs of ?SetActivationResult@ComponentUIHostedActivationManager@@UAGJJ@Z @ 0x100D22E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedActivationManager::SetActivationResult(ComponentUIHostedActivationManager *this, int a2)
{
  *((_DWORD *)this + 16) = a2;
  return 0;
}
