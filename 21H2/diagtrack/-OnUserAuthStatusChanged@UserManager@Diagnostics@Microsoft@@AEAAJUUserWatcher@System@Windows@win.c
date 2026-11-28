/*
 * XREFs of ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801815C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180119C08 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180119CEC (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x18011A354 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A38C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetDisplayNameLocalized@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolver@UIApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18011B444 (-GetDisplayNameLocalized@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolver.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18017E190 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUIPropertyValue@123@XZ @ 0x18017EB98 (--$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUIProp.c)
 *     ??$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUUser@System@23@XZ @ 0x18017EBF0 (--$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUUser@System@23@XZ.c)
 *     ??$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@Z @ 0x18017EC48 (--$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801810A8 (-GetString@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801811F8 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x1801821A0 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r8
  int v9; // r15d
  __int64 (__fastcall ***v10)(); // rdx
  HSTRING *String; // rdx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  char v15; // r15
  __int64 v16; // r8
  __int64 (__fastcall ***v17)(); // rdx
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 i; // rbx
  __int64 v22; // [rsp+30h] [rbp-E8h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-E0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-D8h] BYREF
  HSTRING v25[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 *v27; // [rsp+70h] [rbp-A8h]
  __int64 *v28; // [rsp+78h] [rbp-A0h]
  void *Src[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v30; // [rsp+90h] [rbp-88h]
  __int64 v31; // [rsp+98h] [rbp-80h]
  __int64 (__fastcall **v32)(); // [rsp+A0h] [rbp-78h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-70h]
  __int64 (__fastcall ***v34)(); // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    v27 = a2;
    v28 = a3;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v26,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
      a3,
      &v22);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)v22 + 56LL))(
           v22,
           &v23);
    winrt::check_hresult(v6);
    v7 = winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v22);
    v9 = v7;
    if ( (_DWORD)v23 && ((_DWORD)v23 != 1 || v7) )
    {
      v30 = 0LL;
      v31 = 7LL;
      LOWORD(Src[0]) = 0;
      v32 = off_1802E0528;
      *(_QWORD *)&v33 = &v22;
      v34 = &v32;
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (winrt *)&v23,
        (__int64)&v32,
        v8,
        3u);
      if ( v34 )
      {
        v10 = &v32;
        LOBYTE(v10) = v34 != &v32;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v34)[4])(v34, v10);
        v34 = 0LL;
      }
      winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IPropertyValue>(&v23, &v24);
      String = (HSTRING *)winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
                            (__int64 *)&v24,
                            v25);
      std::wstring::assign<winrt::hstring,void>(Src, String);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v25);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v24);
      if ( v23 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v23);
      if ( v30 )
      {
        if ( (unsigned int)(v9 - 2) <= 1 )
        {
          v15 = 1;
          winrt::Windows::System::KnownUserProperties::GuestHost((__int64)v25);
          *(_QWORD *)&v24 = &v22;
          *((_QWORD *)&v24 + 1) = v25;
          v32 = off_1802E04F8;
          v33 = v24;
          v34 = &v32;
          Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
            (winrt *)&v23,
            (__int64)&v32,
            v16,
            3u);
          if ( v34 )
          {
            v17 = &v32;
            LOBYTE(v17) = v34 != &v32;
            ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v34)[4])(v34, v17);
            v34 = 0LL;
          }
          v18 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::System::User>(&v23, &v24);
          winrt::Windows::System::UserWatcher::operator=(&v22, v18);
          if ( (_QWORD)v24 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v24);
          if ( v23 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v23);
          winrt::handle_type<winrt::impl::hstring_traits>::close(v25);
        }
        else
        {
          v15 = 0;
        }
        v25[0] = (HSTRING)&v22;
        v19 = winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_4022bc45d3185af8f2ee6d18d198ea44_ &>(
                v12,
                v25);
        v20 = *(_QWORD *)(a1 + 256);
LABEL_27:
        if ( v20 == *(_QWORD *)(a1 + 264) )
        {
          std::wstring::_Tidy_deallocate((char **)Src);
          if ( v22 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
          if ( *a2 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
          if ( *a3 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
          result = 0LL;
        }
        else
        {
          for ( i = *(_QWORD *)(v20 + 8); ; i += 80LL )
          {
            if ( i == *(_QWORD *)(v20 + 16) )
            {
              v20 += 32LL;
              goto LABEL_27;
            }
            if ( *(_QWORD *)i == v19 )
              break;
          }
          if ( v15 )
          {
            ++*(_DWORD *)(i + 72);
          }
          else
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v25,
              (struct _Mtx_internal_imp_t *)(a1 + 88));
            std::wstring::operator=((char *)(i + 40), (char *)Src);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
          }
          std::wstring::_Tidy_deallocate((char **)Src);
          if ( v22 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
          if ( *a2 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
          if ( *a3 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
          result = 0LL;
        }
      }
      else
      {
        std::wstring::_Tidy_deallocate((char **)Src);
        if ( v22 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
        if ( *a2 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
        if ( *a3 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
        result = 0LL;
      }
    }
    else
    {
      if ( v22 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
      if ( *a2 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
      if ( *a3 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x365,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v13);
    if ( *v27 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v27);
    if ( *v28 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v28);
    return (unsigned int)v23;
  }
  return result;
}
