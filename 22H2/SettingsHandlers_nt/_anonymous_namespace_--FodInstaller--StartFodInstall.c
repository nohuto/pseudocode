/*
 * XREFs of _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x180074B88
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800759F8 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180016200 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074974 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x180074A28 (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800756F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UI.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075760 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHand.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall anonymous_namespace_::FodInstaller::StartFodInstall(_QWORD *a1)
{
  HWND ForegroundWindow; // rbx
  void **v3; // r9
  int v4; // edi
  HRESULT v5; // eax
  wil::details::in1diag3 *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  int Interface; // eax
  __int64 v11; // rbx
  int v12; // eax
  struct _GUID v14; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv[3]; // [rsp+60h] [rbp-41h] BYREF
  struct _GUID sz[7]; // [rsp+78h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  pv[1] = a1;
  ForegroundWindow = GetForegroundWindow();
  *(_QWORD *)&v14.Data1 = 0LL;
  v4 = -2147024882;
  if ( StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, (LPOLESTR)sz, 50) )
    v5 = CoCreateInstanceAsAdmin(ForegroundWindow, &v14, sz, v3);
  else
    v5 = -2147024882;
  v6 = retaddr;
  if ( v5 < 0 )
  {
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x100,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *a1 = 0LL;
  v7 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  *(_QWORD *)v14.Data4 = v7;
  if ( v7 )
  {
    v9 = v7 + 4;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v7 + 4));
    v8[9] = 1LL;
    *v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable';
    v8[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `ICbsUIHandler8'};
    v8[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ICbsUIHandler,Microsoft::WRL::FtmBase>'};
    v8[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `ICbsUIHandler'};
    *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v8 = off_18024FB28;
    v8[1] = off_18024FAD8;
    v8[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ICbsUIHandler,Microsoft::WRL::FtmBase>'};
    v8[3] = off_18024FA98;
    *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v8[10] = 0LL;
    pv[2] = v8;
    *(_QWORD *)v14.Data4 = 0LL;
    v4 = anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize();
    if ( v4 >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::AddRef(v8);
      *a1 = v8;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v8);
      v4 = 0;
    }
    else
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v8);
    }
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::QueryInterface(
                *a1,
                &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
                v14.Data4);
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)Interface);
    JUMPOUT(0x180074E57LL);
  }
  pv[0] = 0LL;
  v11 = *(_QWORD *)v14.Data4;
  v12 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, const wchar_t *, int, _QWORD, LPVOID *))(**(_QWORD **)&v14.Data1 + 32LL))(
          *(_QWORD *)&v14.Data1,
          L"Settings.Narrator",
          0LL,
          L"Accessibility.Braille",
          1,
          *(_QWORD *)v14.Data4,
          pv);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_22;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( *(_QWORD *)&v14.Data1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v14.Data1 + 16LL))(*(_QWORD *)&v14.Data1);
  return a1;
}
