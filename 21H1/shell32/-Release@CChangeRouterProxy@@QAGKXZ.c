/*
 * XREFs of ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03
 * Callers:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z @ 0x69946E76 (-RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z.c)
 *     _SHChangeNotifyDeregisterWindow@4 @ 0x69AB4FF0 (_SHChangeNotifyDeregisterWindow@4.c)
 * Callees:
 *     ??1CChangeRouterProxy@@AAE@XZ @ 0x6996B037 (--1CChangeRouterProxy@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __thiscall CChangeRouterProxy::Release(volatile signed __int32 *ecx0)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement(ecx0);
  if ( !v2 && ecx0 )
  {
    CChangeRouterProxy::~CChangeRouterProxy((CChangeRouterProxy *)ecx0);
    operator delete((void *)ecx0, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
