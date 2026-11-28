/*
 * XREFs of ??$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@Z @ 0x180261940
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180266FC8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180136B10 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801527E3 (WINRT_InterlockedPushEntrySList.c)
 *     ??$?RAEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@_lambda_4d38b115b7ada471d776127a59eb706f_@@QEBA?AUApplication@StateRepository@Internal@Windows@winrt@@AEBUIApplicationStatics@2345@@Z @ 0x18025E9EC (--$-RAEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@_lambda_4d38b115b7ada471d7.c)
 *     ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802623D4 (--$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@Y.c)
 *     ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18026B4E0 (-GetByUserAndApplicationUserModelId@-$consume_Windows_Internal_StateRepository_IApplicationStati.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_4d38b115b7ada471d776127a59eb706f_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v6; // rax
  char v7; // r14
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v10 = a2;
  v12[2] = &qword_180398BE8;
  _InterlockedIncrement64(&qword_180398BE8);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics,_lambda_4d38b115b7ada471d776127a59eb706f_>'::`2'::factory )
  {
    _lambda_4d38b115b7ada471d776127a59eb706f_::operator()<winrt::Windows::Internal::StateRepository::IApplicationStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398BE8);
    return a2;
  }
  _InterlockedDecrement64(&qword_180398BE8);
  v12[0] = L"Windows.Internal.StateRepository.Application";
  v12[1] = 44LL;
  winrt::param::hstring::hstring(string, (__int64)v12);
  winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(&v9, string);
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v11 = 0LL;
    (**v9)(v9, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v11);
    v6 = v11;
    v10 = v11;
    if ( v11 )
    {
      v7 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 0LL;
    v10 = 0LL;
  }
  v7 = 0;
LABEL_6:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v7 )
  {
    v12[3] = &qword_180398BE8;
    _InterlockedIncrement64(&qword_180398BE8);
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics,_lambda_4d38b115b7ada471d776127a59eb706f_>'::`2'::factory,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180398BF0);
      v5 = 0LL;
    }
    _lambda_4d38b115b7ada471d776127a59eb706f_::operator()<winrt::Windows::Internal::StateRepository::IApplicationStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180398BE8);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
      &v9,
      a2,
      *a3,
      a3[1]);
  }
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
