/*
 * XREFs of ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x180122EE4
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x1801239DC (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180116BD7 (WINRT_InterlockedPushEntrySList.c)
 *     ??$?RAEBUILauncherStatics3@System@Windows@winrt@@@_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBUILauncherStatics3@System@34@@Z @ 0x180122C48 (--$-RAEBUILauncherStatics3@System@Windows@winrt@@@_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@QEB.c)
 *     ??$get_activation_factory@UILauncherStatics3@System@Windows@winrt@@@winrt@@YA?AUILauncherStatics3@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180123358 (--$get_activation_factory@UILauncherStatics3@System@Windows@winrt@@@winrt@@YA-AUILauncherStatics.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@AEBUIStorageFolder@Storage@63@AEBUFolderLauncherOptions@System@63@@Z @ 0x180123F64 (-LaunchFolderAsync@-$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801FDB18 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3>::call<_lambda_0cf803f7df70a943dcc8cbd2e300da72_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_180701A68;
  _InterlockedIncrement64(&qword_180701A68);
  if ( `winrt::impl::call_factory<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3,_lambda_0cf803f7df70a943dcc8cbd2e300da72_>'::`2'::factory )
  {
    _lambda_0cf803f7df70a943dcc8cbd2e300da72_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(a3, a2);
    _InterlockedDecrement64(&qword_180701A68);
  }
  else
  {
    _InterlockedDecrement64(&qword_180701A68);
    v7[1] = L"Windows.System.Launcher";
    v7[2] = 23LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::System::ILauncherStatics3>(&v9, string);
    v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v9, v7);
    if ( v7[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v7);
    if ( v5 )
    {
      v7[4] = &qword_180701A68;
      _InterlockedIncrement64(&qword_180701A68);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3,_lambda_0cf803f7df70a943dcc8cbd2e300da72_>'::`2'::factory,
              v9,
              0LL) )
      {
        v9 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
      }
      _lambda_0cf803f7df70a943dcc8cbd2e300da72_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(a3, a2);
      _InterlockedDecrement64(&qword_180701A68);
    }
    else
    {
      winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
        &v9,
        a2,
        *a3,
        a3[1]);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  }
  return a2;
}
