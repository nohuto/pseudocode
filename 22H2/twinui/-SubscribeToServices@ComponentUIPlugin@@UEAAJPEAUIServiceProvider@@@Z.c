/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x18019B550
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180058DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005EB88 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019AB8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  _OWORD *v10; // rdi
  _OWORD *v11; // rax
  _OWORD *v12; // rbx
  _OWORD *v13; // r15
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  HSTRING *v15; // rax
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int128 v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  _BYTE string[24]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v24 = -2LL;
  v3 = (__int64 *)((char *)this + 176);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 22, (__int64)a2);
  v4 = *v3;
  v5 = (_QWORD *)((char *)this + 184);
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  if ( v7 < 0 )
  {
    v8 = 503LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v9 = *v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
         v9,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         (char *)this + 216);
  if ( v7 < 0 )
  {
    v8 = 506LL;
    goto LABEL_5;
  }
  *(_QWORD *)&v23 = ComponentUIPlugin::_OnViewEvent;
  DWORD2(v23) = 0;
  *(_QWORD *)string = (char *)this - 40;
  *(_OWORD *)&string[8] = v23;
  v10 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v13 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v11);
    v12[1] = *(_OWORD *)string;
    *((_QWORD *)v12 + 4) = *(_QWORD *)&string[16];
    *(_QWORD *)v12 = off_18046B0C0;
    v10 = v12;
    v13 = v12;
  }
  *(_QWORD *)&v23 = v10;
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5;
  v15 = Windows::Internal::StringReference::StringReference(
          (HSTRING *)string,
          L"Windows.Internal.ShellExperience.ComponentUI");
  v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _OWORD *, _QWORD, HSTRING, char *))(*v14)[6])(
          v14,
          v10,
          0LL,
          *v15,
          (char *)this + 192);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_18;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    v17);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v18 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
          *v5,
          &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
          &v22);
  v7 = v18;
  if ( v18 < 0 )
  {
    v19 = 518LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_18;
  }
  v20 = v22;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)this + 26);
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v20 + 24LL))(
          v20,
          *((_QWORD *)this + 24),
          (char *)this + 208);
  v7 = v18;
  if ( v18 < 0 )
  {
    v19 = 519LL;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v7 = 0;
LABEL_18:
  if ( v13 )
  {
    *(_QWORD *)&v23 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
