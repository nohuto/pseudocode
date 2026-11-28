/*
 * XREFs of ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800CA470
 * Callers:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180076540 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     SHChangeNotifyRegister @ 0x180076800 (SHChangeNotifyRegister.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800B7BF0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800CA4F4 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CChangeRouterProxy *__fastcall CChangeRouterProxy::`scalar deleting destructor'(CChangeRouterProxy *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  DWORD *v4; // rax
  struct _DSA *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  CChangeRouterProxy::_CloseDeregisteredEvent(this);
  v4 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v3);
  TlsSetValue(*v4, 0LL);
  v5 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 1) = 0LL;
  }
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
