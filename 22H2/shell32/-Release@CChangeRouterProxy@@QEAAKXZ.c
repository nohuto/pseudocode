/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180074DF0
 * Callers:
 *     SHChangeNotifyDeregister @ 0x180074CA0 (SHChangeNotifyDeregister.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180074D30 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyRegisterThread @ 0x1800A7E90 (SHChangeNotifyRegisterThread.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800A7ED0 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x1802A2820 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800CA4F4 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx
  DWORD *v5; // rax
  struct _DSA *v6; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    v4 = (HWND)*((_QWORD *)this + 4);
    if ( v4 )
    {
      DestroyWindow(v4);
      *((_QWORD *)this + 4) = 0LL;
    }
    CChangeRouterProxy::_CloseDeregisteredEvent(this);
    v5 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
    TlsSetValue(*v5, 0LL);
    v6 = (struct _DSA *)*((_QWORD *)this + 1);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + 1) = 0LL;
    }
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
