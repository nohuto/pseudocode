/*
 * XREFs of _anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__ @ 0x180004E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit((void (__cdecl *)())anonymous_namespace_::_dynamic_atexit_destructor_for__s_deploymentVerificationLock__);
}
