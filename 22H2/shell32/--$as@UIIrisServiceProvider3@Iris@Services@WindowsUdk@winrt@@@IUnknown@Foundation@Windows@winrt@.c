/*
 * XREFs of ??$as@UIIrisServiceProvider3@Iris@Services@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUIIrisServiceProvider3@Iris@Services@WindowsUdk@3@XZ @ 0x180146A08
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD **); // rcx
  __int64 (__fastcall **v4)(_QWORD, void *, _QWORD **); // rax
  unsigned int v5; // eax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v4 = *v3;
    v7 = 0LL;
    v5 = (*v4)(v3, &winrt::impl::guid_storage<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>::value, &v7);
    winrt::check_hresult(v5);
    *a2 = v7;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
