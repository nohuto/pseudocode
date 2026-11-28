/*
 * XREFs of ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65
 * Callers:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     _SHChangeNotifyDeregisterWindow@4 @ 0x69AB4FF0 (_SHChangeNotifyDeregisterWindow@4.c)
 * Callees:
 *     ?_Validate@CChangeRouterProxy@@AAEJXZ @ 0x69944DF4 (-_Validate@CChangeRouterProxy@@AAEJXZ.c)
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     ??0CChangeRouterProxy@@AAE@XZ @ 0x69946F30 (--0CChangeRouterProxy@@AAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __usercall CChangeRouterProxy::GetProxy@<eax>(DWORD **a1@<edx>, int a2@<ecx>, CChangeRouterProxy *a3@<edi>)
{
  int v4; // esi
  DWORD *v5; // eax
  volatile signed __int32 *Value; // eax
  DWORD *v7; // edi
  CChangeRouterProxy *v8; // eax

  *a1 = 0;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy() == -1 )
    return v4;
  v5 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
  Value = (volatile signed __int32 *)TlsGetValue(*v5);
  v7 = (DWORD *)Value;
  if ( Value )
  {
    _InterlockedIncrement(Value);
    v4 = 0;
  }
  else
  {
    if ( !a2 )
      return v4;
    v8 = (CChangeRouterProxy *)operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v8 ? (DWORD *)CChangeRouterProxy::CChangeRouterProxy(v8) : 0;
    v4 = v7 != 0 ? 0 : -2147024882;
    if ( !v7 )
      return v4;
  }
  if ( a2 )
    v4 = CChangeRouterProxy::_Validate(v7);
  if ( v4 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v7);
    *a1 = v7;
  }
  CChangeRouterProxy::Release(a3);
  return v4;
}
