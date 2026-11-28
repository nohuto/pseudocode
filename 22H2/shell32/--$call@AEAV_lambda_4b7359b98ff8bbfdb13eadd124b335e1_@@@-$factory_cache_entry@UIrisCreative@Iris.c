/*
 * XREFs of ??$call@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?AUIrisCreative@Iris@Services@WindowsUdk@2@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@Z @ 0x180146EF0
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180116BD7 (WINRT_InterlockedPushEntrySList.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUJsonArray@Json@Data@Windows@3@AEBUhstring@param@3@@Z @ 0x180123E50 (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 *     ??$get_activation_factory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@winrt@@YA?AUIIrisCreativeFactory@Iris@Services@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x180147604 (--$get_activation_factory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@winrt@@YA-AUIIr.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801FDB18 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::call<_lambda_4b7359b98ff8bbfdb13eadd124b335e1_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD **a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_180701B68;
  _InterlockedIncrement64(&qword_180701B68);
  if ( `winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory,_lambda_4b7359b98ff8bbfdb13eadd124b335e1_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory,_lambda_4b7359b98ff8bbfdb13eadd124b335e1_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180701B68);
  }
  else
  {
    _InterlockedDecrement64(&qword_180701B68);
    v7[1] = L"WindowsUdk.Services.Iris.IrisCreative";
    v7[2] = 37LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>(&v9, string);
    v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v9, v7);
    if ( v7[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v7);
    if ( v5 )
    {
      v7[4] = &qword_180701B68;
      _InterlockedIncrement64(&qword_180701B68);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory,_lambda_4b7359b98ff8bbfdb13eadd124b335e1_>'::`2'::factory,
              v9,
              0LL) )
      {
        v9 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180701B70);
      }
      winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
        &`winrt::impl::call_factory<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory,_lambda_4b7359b98ff8bbfdb13eadd124b335e1_>'::`2'::factory,
        a2,
        *a3);
      _InterlockedDecrement64(&qword_180701B68);
    }
    else
    {
      winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
        &v9,
        a2,
        *a3);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  }
  return a2;
}
