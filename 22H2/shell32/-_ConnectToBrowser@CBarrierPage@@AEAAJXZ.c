/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1804442C0
 * Callers:
 *     ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x180444160 (-SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z @ 0x180444190 (-SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800305BC (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // rcx
  HRESULT Service; // edi
  const struct _GUID *v4; // rdx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 33) >= 0
      || (Service = IUnknown_QueryService(
                      *((IUnknown **)this + 27),
                      (const GUID *const)&SID_STopLevelBrowser,
                      &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                      (void **)this + 33),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                  &DIID_DWebBrowserEvents2,
                  1,
                  *((IUnknown **)this + 33),
                  (DWORD *)this + 64,
                  0LL);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), v4, &v6);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v6 + 40LL))(
                      v6,
                      2147991553LL,
                      (char *)this + 248);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 33),
                (DWORD *)this + 64,
                0LL);
    SafeRelease<IShellView>((__int64 *)this + 33);
    CoTaskMemFree(*((LPVOID *)this + 31));
    *((_QWORD *)this + 31) = 0LL;
  }
  return (unsigned int)Service;
}
