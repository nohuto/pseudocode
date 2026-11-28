/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18019C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003F7E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003FA84 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18005F57C (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18005F6F4 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009D620 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019AB8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18019C2D0 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18019D098 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  unsigned int LastError; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // rdx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  char v22; // r13
  unsigned int v23; // r8d
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // r12d
  int v27; // eax
  __int64 v28; // rdx
  __int64 *v29; // rax
  __int64 v30; // r10
  int v31; // eax
  void *v32; // rdx
  const char *v33; // r9
  void *v34; // rdx
  void *v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  void *v39; // rdx
  const char *v40; // r9
  void *v41; // rdx
  _BYTE v43[4]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v44; // [rsp+34h] [rbp-A5h] BYREF
  wil::details *v45; // [rsp+38h] [rbp-A1h] BYREF
  wil::details *v46; // [rsp+40h] [rbp-99h] BYREF
  __int64 v47; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v48[4]; // [rsp+50h] [rbp-89h] BYREF
  _DWORD v49[4]; // [rsp+60h] [rbp-79h] BYREF
  int v50; // [rsp+70h] [rbp-69h] BYREF
  __int64 v51; // [rsp+78h] [rbp-61h] BYREF
  int v52; // [rsp+80h] [rbp-59h] BYREF
  __int64 v53; // [rsp+88h] [rbp-51h]
  HSTRING_HEADER v54; // [rsp+90h] [rbp-49h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-31h]
  HSTRING_HEADER v56; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-11h]
  HSTRING_HEADER v58; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v59; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v53 = -2LL;
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         &v51);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 568LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_75;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v52);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 571LL;
    goto LABEL_66;
  }
  v44 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v44);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 575LL;
    goto LABEL_66;
  }
  if ( v52 )
  {
    if ( v52 == 4 )
    {
      v43[0] = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
             *((_QWORD *)this + 32),
             v44,
             v43);
      LastError = v6;
      if ( v6 < 0 )
      {
        v8 = 643LL;
        goto LABEL_66;
      }
      if ( !v43[0] )
      {
        v45 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
          &v45,
          0LL);
        v31 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
                (char *)this + 120,
                v44,
                1LL,
                &v45);
        LastError = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x288,
            (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
            (const char *)(unsigned int)v31);
          goto LABEL_72;
        }
        if ( !v45 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x289,
                        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                        v33);
          goto LABEL_72;
        }
        wil::details::SetEvent(v45, v32);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          &v45,
          v35);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
      v45 = (ComponentUIPlugin *)((char *)this + 176);
      v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 32) + 96LL))(
              *((_QWORD *)this + 32),
              v44,
              &v47);
      LastError = v36;
      if ( v36 >= 0 )
      {
        v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 32) + 104LL))(
                *((_QWORD *)this + 32),
                v44,
                0LL);
        LastError = v36;
        if ( v36 >= 0 )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v45);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 88LL))(v51, v47);
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 56LL))(
                 *((_QWORD *)this + 32),
                 v44);
          LastError = v6;
          if ( v6 < 0 )
          {
            v8 = 662LL;
            goto LABEL_66;
          }
          goto LABEL_74;
        }
        v37 = 659LL;
      }
      else
      {
        v37 = 656LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v36);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v45);
      goto LABEL_75;
    }
    if ( v52 != 34 )
      goto LABEL_74;
    v43[0] = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
           *((_QWORD *)this + 32),
           v44,
           v43);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 667LL;
      goto LABEL_66;
    }
    if ( v43[0] )
      goto LABEL_74;
    v45 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v45,
      0LL);
    v38 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
            (char *)this + 120,
            v44,
            2LL,
            &v45);
    LastError = v38;
    if ( v38 >= 0 )
    {
      if ( v45 )
      {
        wil::details::SetEvent(v45, v39);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          &v45,
          v41);
        goto LABEL_74;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2A1,
                    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    v40);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v38);
    }
LABEL_72:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      &v45,
      v34);
    goto LABEL_75;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    v9);
  v46 = 0LL;
  v10 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **))a2)(
          a2,
          &GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
          &v46);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 587LL;
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v46 + 96LL))(
          v46,
          L"CUI_IsShowRequested",
          1LL);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 588LL;
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v46 + 96LL))(
          v46,
          L"CUI_DialogsEnabled",
          1LL);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 589LL;
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v46 + 96LL))(
          v46,
          L"CUI_IsSuspendable",
          0LL);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 590LL;
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v46 + 96LL))(
          v46,
          L"CUI_HostRights",
          0LL);
  LastError = v10;
  if ( v10 >= 0 )
  {
    v13 = (__int64)v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v50 = 0;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, wil::details **))(*(_QWORD *)a3 + 56LL))(
      a3,
      &v45);
    v46 = v45;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, (const WCHAR **)off_18048CBF0, v14);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v46, v57, v15, &v50);
    LastError = v16;
    if ( v16 < 0 )
    {
      v18 = 602LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v16);
LABEL_45:
      v57 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
      goto LABEL_75;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)off_18048CBF8, v17);
    v21 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            &v46,
            (__int64)v19[1].Reserved.Reserved1,
            v20,
            v43);
    v22 = v43[0];
    if ( v21 < 0 )
      v22 = 0;
    v59 = 0LL;
    v16 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 392LL))(
            a2,
            v22 != 0 ? 1 : 4);
    LastError = v16;
    if ( v16 < 0 )
    {
      v18 = 608LL;
      goto LABEL_28;
    }
    v48[0] = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18048CBE8, v23);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v46, v55, v24, v48);
    LastError = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v25);
LABEL_44:
      v55 = 0LL;
      goto LABEL_45;
    }
    v26 = v48[0];
    if ( v50 )
    {
      v49[0] = 0;
      v49[1] = v50;
    }
    else
    {
      v49[0] = 1;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v48[0]);
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
    v27 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
            a2,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v47);
    LastError = v27;
    if ( v27 < 0 )
    {
      v28 = 629LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
      goto LABEL_44;
    }
    v29 = (__int64 *)*((_QWORD *)this + 32);
    v30 = *v29;
    v49[2] = v26;
    if ( v22 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64))(v30 + 184))(v29, v49, v44, v47);
      LastError = v27;
      if ( v27 < 0 )
      {
        v28 = 632LL;
        goto LABEL_43;
      }
    }
    else
    {
      v27 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD, __int64))(v30 + 48))(
              v29,
              v49,
              v48[0],
              v44,
              v47);
      LastError = v27;
      if ( v27 < 0 )
      {
        v28 = 636LL;
        goto LABEL_43;
      }
    }
    v27 = ComponentUIPlugin::_RegisterForWindowReadiness(this, a2);
    LastError = v27;
    if ( v27 < 0 )
    {
      v28 = 638LL;
      goto LABEL_43;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
    v55 = 0LL;
    v57 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
LABEL_74:
    LastError = 0;
    goto LABEL_75;
  }
  v11 = 591LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v10);
  v12 = (__int64)v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_75:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  return LastError;
}
