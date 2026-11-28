/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180181A40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180119CEC (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A38C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?GetDisplayNameLocalized@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolver@UIApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18011B444 (-GetDisplayNameLocalized@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolver.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18017E190 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUUser@System@23@XZ @ 0x18017EBF0 (--$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUUser@System@23@XZ.c)
 *     ??$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@Z @ 0x18017EC48 (--$call@AEAV_lambda_4022bc45d3185af8f2ee6d18d198ea44_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801811F8 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x1801821A0 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(__int64 a1, __int64 *a2, __int64 *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  __int64 (__fastcall ***v9)(); // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 i; // rcx
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-B0h] BYREF
  HSTRING v18[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-98h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-88h]
  __int64 *v21; // [rsp+68h] [rbp-80h]
  _BYTE v22[16]; // [rsp+70h] [rbp-78h] BYREF
  __int64 (__fastcall **v23)(); // [rsp+80h] [rbp-68h] BYREF
  __int128 v24; // [rsp+88h] [rbp-60h]
  __int64 (__fastcall ***v25)(); // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v20 = a2;
    v21 = a3;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v22,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
      a3,
      &v16);
    if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v16) - 2 <= 1 )
    {
      winrt::Windows::System::KnownUserProperties::GuestHost((__int64)v18);
      *(_QWORD *)&v19 = &v16;
      *((_QWORD *)&v19 + 1) = v18;
      v23 = off_1802E04C8;
      v24 = v19;
      v25 = &v23;
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (winrt *)&v17,
        (__int64)&v23,
        v8,
        3u);
      if ( v25 )
      {
        v9 = &v23;
        LOBYTE(v9) = v25 != &v23;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v25)[4])(v25, v9);
        v25 = 0LL;
      }
      v10 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::System::User>(&v17, &v19);
      winrt::Windows::System::UserWatcher::operator=(&v16, v10);
      if ( (_QWORD)v19 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v19);
      *(_QWORD *)&v19 = &v16;
      v12 = winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_4022bc45d3185af8f2ee6d18d198ea44_ &>(
              v11,
              &v19);
      v13 = *(_QWORD *)(a1 + 256);
LABEL_15:
      if ( v13 == *(_QWORD *)(a1 + 264) )
      {
        if ( v17 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
        if ( v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
        if ( *a2 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
        if ( *a3 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
        result = 0LL;
      }
      else
      {
        for ( i = *(_QWORD *)(v13 + 8); ; i += 80LL )
        {
          if ( i == *(_QWORD *)(v13 + 16) )
          {
            v13 += 32LL;
            goto LABEL_15;
          }
          if ( *(_QWORD *)i == v12 )
            break;
        }
        v15 = *(_DWORD *)(i + 72);
        if ( v15 )
          *(_DWORD *)(i + 72) = v15 - 1;
        if ( v17 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
        if ( v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
        if ( *a2 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
        if ( *a3 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
        result = 0LL;
      }
    }
    else
    {
      if ( v16 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
      if ( *a2 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
      if ( *a3 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a3);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3A5,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v6);
    if ( *v20 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v20);
    if ( *v21 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v21);
    return (unsigned int)v16;
  }
  return result;
}
