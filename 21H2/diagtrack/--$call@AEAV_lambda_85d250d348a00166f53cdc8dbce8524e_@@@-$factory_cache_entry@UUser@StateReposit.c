/*
 * XREFs of ??$call@AEAV_lambda_85d250d348a00166f53cdc8dbce8524e_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?AUUser@StateRepository@Internal@Windows@2@AEAV_lambda_85d250d348a00166f53cdc8dbce8524e_@@@Z @ 0x180261AC8
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180266FC8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180136B10 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18014B230 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801527E3 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x180152801 (CoIncrementMTAUsage_0.c)
 *     ?GetByUserSid@?$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x18026B590 (-GetByUserSid@-$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateReposit.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>::call<_lambda_85d250d348a00166f53cdc8dbce8524e_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int ActivationFactory_0; // eax
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v7; // rax
  char v8; // r14
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-19h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp-1h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF

  v12 = a2;
  v14[2] = &qword_180398B68;
  _InterlockedIncrement64(&qword_180398B68);
  if ( `winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics,_lambda_85d250d348a00166f53cdc8dbce8524e_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
      &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics,_lambda_85d250d348a00166f53cdc8dbce8524e_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180398B68);
    return a2;
  }
  _InterlockedDecrement64(&qword_180398B68);
  v14[0] = L"Windows.Internal.StateRepository.User";
  v14[1] = 37LL;
  winrt::param::hstring::hstring(&string, (__int64)v14);
  v10 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          (__int64)string,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IUserStatics>::value,
                          (__int64)&v10);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            (__int64)string,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IUserStatics>::value,
                            (__int64)&v10);
  }
  winrt::check_hresult(ActivationFactory_0);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v13 = 0LL;
    (**v10)(v10, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v13);
    v7 = v13;
    v12 = v13;
    if ( v13 )
    {
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v7 = 0LL;
    v12 = 0LL;
  }
  v8 = 0;
LABEL_8:
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  if ( v8 )
  {
    pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180398B68;
    _InterlockedIncrement64(&qword_180398B68);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
    if ( !_InterlockedCompareExchange64(
            &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics,_lambda_85d250d348a00166f53cdc8dbce8524e_>'::`2'::factory,
            (signed __int64)v10,
            0LL) )
    {
      v11 = 0LL;
      WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180398B70);
      v6 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
      &`winrt::impl::call_factory<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics,_lambda_85d250d348a00166f53cdc8dbce8524e_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180398B68);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
      &v11,
      a2,
      *a3);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a2;
}
