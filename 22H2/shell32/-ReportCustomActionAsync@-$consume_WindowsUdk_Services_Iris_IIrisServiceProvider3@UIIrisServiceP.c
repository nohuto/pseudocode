/*
 * XREFs of ?ReportCustomActionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider3@UIIrisServiceProvider3@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@3@AEBUIrisCreative@Iris@Services@WindowsUdk@3@AEBUhstring@param@3@@Z @ 0x18014BA6C
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider3<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>::ReportCustomActionAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  unsigned int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 48LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  result = a2;
  *a2 = v8;
  return result;
}
