/*
 * XREFs of ?_WaitForAppCompletion@HostAppManagerBase@@IAEJK@Z @ 0x103F6FCF
 * Callers:
 *     ?WaitForAppCompletion@CXHHostAppManagerBase@@UAGJK@Z @ 0x103F6B00 (-WaitForAppCompletion@CXHHostAppManagerBase@@UAGJK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall HostAppManagerBase::_WaitForAppCompletion(HostAppManagerBase *this, DWORD dwTimeout)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  DWORD dwindex; // [esp+4h] [ebp-8h] BYREF
  HANDLE pHandles; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  pHandles = (HANDLE)*((_DWORD *)this + 4);
  v2 = (void *)CoWaitForMultipleHandles(0, dwTimeout, 1u, &pHandles, &dwindex);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    130,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    v2,
    v5,
    (const char *)dwindex,
    (int)pHandles);
  return v3;
}
