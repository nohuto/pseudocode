/*
 * XREFs of ?_OnGetProxyClient@CChangeRouterProxy@@AAEJKPAUPROXYCLIENT@@@Z @ 0x69AB4CC2
 * Callers:
 *     ?s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z @ 0x6993BC60 (-s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z @ 0x69946E2B (-FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z.c)
 */

int __thiscall CChangeRouterProxy::_OnGetProxyClient(CChangeRouterProxy *this, unsigned int a2, struct PROXYCLIENT *a3)
{
  int result; // eax
  struct PROXYCLIENT *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = this;
  if ( CClientArray::FindClient((HDSA *)this + 2, a2, &v4) == -1 )
    return 0;
  result = 1;
  qmemcpy(a3, v4, 0x14u);
  return result;
}
