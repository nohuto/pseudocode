/*
 * XREFs of ?DeregisterID@CChangeRouterProxy@@QAEHK@Z @ 0x69946C21
 * Callers:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 * Callees:
 *     ?_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z @ 0x69946C5A (-_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z.c)
 *     ?FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z @ 0x69946E2B (-FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z.c)
 */

int __thiscall CChangeRouterProxy::DeregisterID(CChangeRouterProxy *this, unsigned int a2)
{
  struct PROXYCLIENT *v4; // [esp+4h] [ebp-4h] BYREF

  if ( CClientArray::FindClient((CChangeRouterProxy *)((char *)this + 8), a2, &v4) == -1 )
    return 0;
  if ( *(_DWORD *)v4 != 3 )
    CChangeRouterProxy::_SendDeregister(this, v4);
  return 1;
}
