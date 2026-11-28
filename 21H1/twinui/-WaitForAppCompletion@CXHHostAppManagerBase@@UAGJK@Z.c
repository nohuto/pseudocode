/*
 * XREFs of ?WaitForAppCompletion@CXHHostAppManagerBase@@UAGJK@Z @ 0x103F6B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_WaitForAppCompletion@HostAppManagerBase@@IAEJK@Z @ 0x103F6FCF (-_WaitForAppCompletion@HostAppManagerBase@@IAEJK@Z.c)
 */

int __stdcall CXHHostAppManagerBase::WaitForAppCompletion(CXHHostAppManagerBase *this, DWORD dwTimeout)
{
  return HostAppManagerBase::_WaitForAppCompletion((CXHHostAppManagerBase *)((char *)this - 20), dwTimeout);
}
