/*
 * XREFs of ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18027C090
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18027BEEC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z @ 0x18011AE70 (--4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B874 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(
        __int64 a1,
        __int64 a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  __int64 (__fastcall ***v4)(); // rdx
  __int128 v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v8; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v9)(); // [rsp+78h] [rbp-20h]

  *(_QWORD *)&v6 = a1;
  *((_QWORD *)&v6 + 1) = a2;
  v7 = off_1802E4400;
  v8 = v6;
  v9 = &v7;
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
    (winrt *)&v6,
    (__int64)&v7,
    (__int64)a3,
    1u);
  if ( v9 )
  {
    v4 = &v7;
    LOBYTE(v4) = v9 != &v7;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v9)[4])(v9, v4);
  }
  if ( !(_QWORD)v6 )
    return 2147943717LL;
  winrt::Windows::Security::Credentials::WebAccount::operator=(a3, (winrt::Windows::Foundation::IUnknown *)&v6);
  if ( (_QWORD)v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v6);
  return 0LL;
}
