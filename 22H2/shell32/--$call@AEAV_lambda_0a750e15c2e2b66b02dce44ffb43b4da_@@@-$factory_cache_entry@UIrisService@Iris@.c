/*
 * XREFs of ??$call@AEAV_lambda_0a750e15c2e2b66b02dce44ffb43b4da_@@@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEAV_lambda_0a750e15c2e2b66b02dce44ffb43b4da_@@@Z @ 0x180146A7C
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180116BD7 (WINRT_InterlockedPushEntrySList.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$get_activation_factory@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@winrt@@YA?AUIIrisServiceStatics@Iris@Services@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x180147698 (--$get_activation_factory@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@winrt@@YA-AUIIri.c)
 *     ?GetDefaultAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceStatics@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@3@XZ @ 0x180148AFC (-GetDefaultAsync@-$consume_WindowsUdk_Services_Iris_IIrisServiceStatics@UIIrisServiceStatics@Iri.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801FDB18 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::call<_lambda_0a750e15c2e2b66b02dce44ffb43b4da_ &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_180701B88;
  _InterlockedIncrement64(&qword_180701B88);
  if ( `winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_0a750e15c2e2b66b02dce44ffb43b4da_>'::`2'::factory )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceStatics<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::GetDefaultAsync(
      &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_0a750e15c2e2b66b02dce44ffb43b4da_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_180701B88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180701B88);
    v5[1] = L"WindowsUdk.Services.Iris.IrisService";
    v5[2] = 36LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>(&v7, string);
    v3 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v7, v5);
    if ( v5[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v5);
    if ( v3 )
    {
      v5[4] = &qword_180701B88;
      _InterlockedIncrement64(&qword_180701B88);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_0a750e15c2e2b66b02dce44ffb43b4da_>'::`2'::factory,
              v7,
              0LL) )
      {
        v7 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180701B90);
      }
      winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceStatics<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::GetDefaultAsync(
        &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_0a750e15c2e2b66b02dce44ffb43b4da_>'::`2'::factory,
        a2);
      _InterlockedDecrement64(&qword_180701B88);
    }
    else
    {
      winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceStatics<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::GetDefaultAsync(
        &v7,
        a2);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v7);
  }
  return a2;
}
