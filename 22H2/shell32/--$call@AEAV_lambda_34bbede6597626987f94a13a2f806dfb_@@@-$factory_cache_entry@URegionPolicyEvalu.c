/*
 * XREFs of ??$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?AW4RegionPolicyState@Profile@System@Internal@Windows@2@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@Z @ 0x180127DB4
 * Callers:
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180116BD7 (WINRT_InterlockedPushEntrySList.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180127F30 (--$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AW4RegionPolicyState@Profile@System@Internal@Windows@3@AEBUguid@3@@Z @ 0x180128944 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801FDB18 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_34bbede6597626987f94a13a2f806dfb_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v8; // [rsp+68h] [rbp-18h] BYREF

  v6[3] = &qword_180701A88;
  _InterlockedIncrement64(&qword_180701A88);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory )
  {
    result = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
               &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
               *a2);
    _InterlockedDecrement64(&qword_180701A88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180701A88);
    v6[1] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v6[2] = 53LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>(&v8, string);
    v4 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v8, v6);
    if ( v6[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    if ( v4 )
    {
      v6[4] = &qword_180701A88;
      _InterlockedIncrement64(&qword_180701A88);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
              v8,
              0LL) )
      {
        v8 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180701A90);
      }
      v5 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
             &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
             *a2);
      _InterlockedDecrement64(&qword_180701A88);
    }
    else
    {
      v5 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
             &v8,
             *a2);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v8);
    return v5;
  }
  return result;
}
