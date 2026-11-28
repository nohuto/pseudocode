/*
 * XREFs of _CoGetCallContext@8 @ 0x6997D667
 * Callers:
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext(const IID *const riid, void **ppInterface)
{
  return __imp__CoGetCallContext@8(riid, ppInterface);
}
