/*
 * XREFs of ??$call@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?AUIInspectable@Foundation@Windows@2@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@Z @ 0x180129620
 * Callers:
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x180129E7C (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801290C4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x180226F57 (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x180226F75 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180227066 (CoIncrementMTAUsage_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180229D2F (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // r8
  _QWORD *v6; // rdx
  signed int v7; // eax
  signed int ActivationFactory_0; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10; // rax
  bool v11; // r14
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  signed int v14; // eax
  void (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rdi
  _QWORD *v16; // r8
  _QWORD *v17; // rdx
  signed int v18; // eax
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  void (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h] BYREF
  signed int v27; // [rsp+68h] [rbp-11h]
  signed int v28; // [rsp+6Ch] [rbp-Dh]
  __int64 *v29; // [rsp+70h] [rbp-9h]
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+78h] [rbp-1h] BYREF
  HSTRING string; // [rsp+88h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+17h] BYREF

  v22 = a2;
  v29 = &qword_180351338;
  _InterlockedIncrement64(&qword_180351338);
  if ( `winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory )
  {
    v5 = (_QWORD *)a3[1];
    v6 = (_QWORD *)*a3;
    v23 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)`winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory
                                                                       + 80LL))(
           `winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory,
           *v6,
           *v5,
           &v23);
    v27 = v7;
    if ( v7 < 0 )
      winrt::throw_hresult(v7);
    *a2 = v23;
    _InterlockedDecrement64(&qword_180351338);
    return a2;
  }
  _InterlockedDecrement64(&qword_180351338);
  if ( WINRT_WindowsCreateStringReference(
         L"WindowsUdk.ApplicationModel.AppExtensions.ExtensionFactory",
         0x3Au,
         &hstringHeader,
         &string) )
  {
    _o_terminate();
    __debugbreak();
  }
  v20 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::value,
                          &v20);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::value,
                            &v20);
  }
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult(ActivationFactory_0);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  v21 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( v20 )
  {
    v24 = 0LL;
    (**v20)(v20, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v24);
    v10 = v24;
  }
  else
  {
    v10 = 0LL;
  }
  v25 = v10;
  v11 = v10 == 0;
  if ( v10 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v25);
  if ( v11 )
  {
    v12 = (_QWORD *)a3[1];
    v13 = (_QWORD *)*a3;
    v26 = 0LL;
    v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, _QWORD, __int64 *))(*v9)[10])(
            v9,
            *v13,
            *v12,
            &v26);
    if ( v14 < 0 )
      winrt::throw_hresult(v14);
    *a2 = v26;
LABEL_21:
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v21);
    return a2;
  }
  pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180351338;
  _InterlockedIncrement64(&qword_180351338);
  v15 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( !_InterlockedCompareExchange64(
          &`winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory,
          (signed __int64)v20,
          0LL) )
  {
    v21 = 0LL;
    WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    v15 = 0LL;
  }
  v16 = (_QWORD *)a3[1];
  v17 = (_QWORD *)*a3;
  v22 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)`winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory
                                                                      + 80LL))(
          `winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics,_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_>'::`2'::factory,
          *v17,
          *v16,
          &v22);
  v28 = v18;
  if ( v18 < 0 )
    winrt::throw_hresult(v18);
  *a2 = v22;
  _InterlockedDecrement64(&qword_180351338);
  if ( v15 )
    goto LABEL_21;
  return a2;
}
