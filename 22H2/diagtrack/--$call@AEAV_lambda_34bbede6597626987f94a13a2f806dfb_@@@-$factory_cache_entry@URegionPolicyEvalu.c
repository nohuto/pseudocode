/*
 * XREFs of ??$call@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?AW4RegionPolicyState@Profile@System@Internal@Windows@2@AEAV_lambda_34bbede6597626987f94a13a2f806dfb_@@@Z @ 0x18017128C
 * Callers:
 *     ?CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175248 (-CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011B080 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801373F0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801530B3 (WINRT_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1801714F0 (--$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA?AW4RegionPolicyState@Profile@System@Internal@Windows@3@AEBUguid@3@@Z @ 0x1801773F8 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_34bbede6597626987f94a13a2f806dfb_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rax
  char v6; // si
  unsigned int v7; // edi
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v11[2] = &qword_1803966D8;
  _InterlockedIncrement64(&qword_1803966D8);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory )
  {
    result = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
               &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
               *a2);
    _InterlockedDecrement64(&qword_1803966D8);
    return result;
  }
  _InterlockedDecrement64(&qword_1803966D8);
  v11[0] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v11[1] = 53LL;
  winrt::param::hstring::hstring(string, (__int64)v11);
  winrt::get_activation_factory<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>(&v8, string);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  if ( v8 )
  {
    v9 = 0LL;
    (**v8)(v8, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v9);
    v5 = v9;
    v10 = v9;
    if ( v9 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
  }
  v6 = 0;
LABEL_6:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v6 )
  {
    v11[3] = &qword_1803966D8;
    _InterlockedIncrement64(&qword_1803966D8);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803966E0);
      v4 = 0LL;
    }
    v7 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
           &`winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_34bbede6597626987f94a13a2f806dfb_>'::`2'::factory,
           *a2);
    _InterlockedDecrement64(&qword_1803966D8);
  }
  else
  {
    v7 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
           &v8,
           *a2);
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v8);
  return v7;
}
