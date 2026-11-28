/*
 * XREFs of ??$get_activation_factory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@winrt@@YA?AUIIrisCreativeFactory@Iris@Services@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x180147604
 * Callers:
 *     ??$call@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?AUIrisCreative@Iris@Services@WindowsUdk@2@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@Z @ 0x180146EF0 (--$call@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x180115B56 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18011FD6F (CoIncrementMTAUsage_0.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned int ActivationFactory_0; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  result = a1;
  *a1 = v6;
  return result;
}
