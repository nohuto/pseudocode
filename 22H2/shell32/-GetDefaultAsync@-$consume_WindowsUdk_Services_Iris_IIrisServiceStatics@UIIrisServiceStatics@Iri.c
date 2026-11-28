/*
 * XREFs of ?GetDefaultAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceStatics@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@3@XZ @ 0x180148AFC
 * Callers:
 *     ??$call@AEAV_lambda_0a750e15c2e2b66b02dce44ffb43b4da_@@@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEAV_lambda_0a750e15c2e2b66b02dce44ffb43b4da_@@@Z @ 0x180146A7C (--$call@AEAV_lambda_0a750e15c2e2b66b02dce44ffb43b4da_@@@-$factory_cache_entry@UIrisService@Iris@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceStatics<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::GetDefaultAsync(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  winrt::check_hresult(v4);
  result = a2;
  *a2 = v6;
  return result;
}
