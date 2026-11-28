/*
 * XREFs of ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x180129884
 * Callers:
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180129D7C (-IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180129E0C (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x180129E7C (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012A1F0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801375EC (-IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801290C4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$?RAEBUIActivationFactory@Foundation@Windows@winrt@@@_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z @ 0x180129AB0 (--$-RAEBUIActivationFactory@Foundation@Windows@winrt@@@_lambda_006f615e00c2943c5c6e8e79e09e6d9c_.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x180226F57 (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x180226F75 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180227066 (CoIncrementMTAUsage_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180229D2F (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_006f615e00c2943c5c6e8e79e09e6d9c_ &>(
        __int64 a1,
        _QWORD *a2)
{
  signed int ActivationFactory_0; // eax
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v6; // rax
  bool v7; // si
  signed int v8; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rax
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  void (__fastcall ***v12)(_QWORD, void *, _QWORD **); // [rsp+20h] [rbp-29h] BYREF
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-21h] BYREF
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-19h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-11h] BYREF
  __int64 v16; // [rsp+40h] [rbp-9h] BYREF
  __int64 v17[2]; // [rsp+48h] [rbp-1h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+27h] BYREF

  v15 = a2;
  v17[1] = (__int64)&qword_180344478;
  _InterlockedIncrement64(&qword_180344478);
  if ( `winrt::impl::call_factory<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory,_lambda_006f615e00c2943c5c6e8e79e09e6d9c_>'::`2'::factory )
  {
    _lambda_006f615e00c2943c5c6e8e79e09e6d9c_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(
      a1,
      a2);
    _InterlockedDecrement64(&qword_180344478);
    return a2;
  }
  _InterlockedDecrement64(&qword_180344478);
  if ( WINRT_WindowsCreateStringReference(
         L"WindowsUdk.System.UserProfile.UserProfilePersonalizationSettings",
         0x40u,
         &hstringHeader,
         &string) )
  {
    _o_terminate();
    __debugbreak();
  }
  v13 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                          &v13);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                            &v13);
  }
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult(ActivationFactory_0);
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  v14 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v13 )
  {
    v16 = 0LL;
    (**v13)(v13, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v16);
    v6 = v16;
  }
  else
  {
    v6 = 0LL;
  }
  v17[0] = v6;
  v7 = v6 == 0;
  if ( v6 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v17);
  if ( v7 )
  {
    v12 = 0LL;
    v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*v5)[6])(
           v5,
           &v12);
    if ( v8 < 0 )
      winrt::throw_hresult(v8);
    v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    if ( v12 )
    {
      v15 = 0LL;
      (**v12)(
        v12,
        &winrt::impl::guid_storage<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::value,
        &v15);
      *a2 = v15;
      v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    }
    else
    {
      *a2 = 0LL;
    }
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v12);
LABEL_24:
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v14);
    return a2;
  }
  pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180344478;
  _InterlockedIncrement64(&qword_180344478);
  v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( !_InterlockedCompareExchange64(
          &`winrt::impl::call_factory<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory,_lambda_006f615e00c2943c5c6e8e79e09e6d9c_>'::`2'::factory,
          (signed __int64)v13,
          0LL) )
  {
    v14 = 0LL;
    WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180344480);
    v10 = 0LL;
  }
  _lambda_006f615e00c2943c5c6e8e79e09e6d9c_::operator()<winrt::Windows::Foundation::IActivationFactory const &>(v4, a2);
  _InterlockedDecrement64(&qword_180344478);
  if ( v10 )
    goto LABEL_24;
  return a2;
}
