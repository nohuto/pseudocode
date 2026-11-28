/*
 * XREFs of _anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__ @ 0x1009B9D0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit(anonymous_namespace_::_dynamic_atexit_destructor_for__s_deploymentVerificationLock__);
}
