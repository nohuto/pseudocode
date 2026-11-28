/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?put@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAEPAPAXXZ @ 0x10132601 (-put@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@d.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F1A86 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

void *__thiscall ComponentUIPlugin::_OnViewEvent(
        HANDLE **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  void *LastError; // edi
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  unsigned __int8 v13; // al
  bool v14; // zf
  int v15; // ecx
  void *v16; // eax
  int v17; // edx
  HANDLE *v18; // eax
  _DWORD *v19; // ecx
  HANDLE *v20; // eax
  void *v21; // eax
  void *v22; // eax
  HANDLE *v23; // edx
  void (__stdcall **v24)(HANDLE, void *); // ecx
  BOOL v25; // eax
  void *v26; // ecx
  int v27; // edx
  HANDLE *v28; // eax
  void *v29; // eax
  void *v30; // eax
  BOOL v31; // eax
  unsigned __int16 *v33; // [esp+0h] [ebp-CCh]
  const unsigned __int16 *v34; // [esp+0h] [ebp-CCh]
  unsigned int v35; // [esp+0h] [ebp-CCh]
  char *v36; // [esp+4h] [ebp-C8h]
  char *v37; // [esp+4h] [ebp-C8h]
  const char *v38; // [esp+4h] [ebp-C8h]
  const char *v39; // [esp+8h] [ebp-C4h]
  HANDLE v40; // [esp+10h] [ebp-BCh] BYREF
  void (__stdcall *v41)(HANDLE, void *); // [esp+14h] [ebp-B8h] BYREF
  HANDLE v42; // [esp+18h] [ebp-B4h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-B0h]
  void (__stdcall *v44)(HANDLE, void *); // [esp+20h] [ebp-ACh] BYREF
  HANDLE v45; // [esp+24h] [ebp-A8h] BYREF
  void (__stdcall *v46)(HANDLE, void *); // [esp+28h] [ebp-A4h] BYREF
  HANDLE v47; // [esp+2Ch] [ebp-A0h] BYREF
  int v48; // [esp+30h] [ebp-9Ch] BYREF
  int v49; // [esp+34h] [ebp-98h]
  int v50; // [esp+38h] [ebp-94h] BYREF
  unsigned int v51; // [esp+3Ch] [ebp-90h]
  char *v52; // [esp+40h] [ebp-8Ch]
  int v53; // [esp+44h] [ebp-88h] BYREF
  unsigned int v54; // [esp+48h] [ebp-84h] BYREF
  const unsigned __int16 *v55; // [esp+4Ch] [ebp-80h] BYREF
  int v56; // [esp+50h] [ebp-7Ch] BYREF
  int v57; // [esp+54h] [ebp-78h] BYREF
  int v58; // [esp+58h] [ebp-74h] BYREF
  CHostExperienceManager *v59; // [esp+5Ch] [ebp-70h] BYREF
  int v60; // [esp+60h] [ebp-6Ch] BYREF
  int v61; // [esp+64h] [ebp-68h] BYREF
  HANDLE v62; // [esp+68h] [ebp-64h] BYREF
  HANDLE hEvent; // [esp+6Ch] [ebp-60h] BYREF
  char v64; // [esp+71h] [ebp-5Bh] BYREF
  char v65; // [esp+72h] [ebp-5Ah] BYREF
  unsigned __int8 v66; // [esp+73h] [ebp-59h] BYREF
  HSTRING_HEADER v67; // [esp+74h] [ebp-58h] BYREF
  int v68; // [esp+88h] [ebp-44h]
  HSTRING_HEADER v69; // [esp+8Ch] [ebp-40h] BYREF
  HSTRING v70; // [esp+A0h] [ebp-2Ch]
  HSTRING_HEADER v71; // [esp+A4h] [ebp-28h] BYREF
  HSTRING v72; // [esp+B8h] [ebp-14h]
  int v73; // [esp+C8h] [ebp-4h]
  int retaddr; // [esp+D0h] [ebp+4h]

  v56 = 0;
  hEvent = a2;
  v62 = a3;
  v73 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
  LastError = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
                        **(_DWORD **)a2,
                        a2,
                        &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                        &v56);
  if ( (int)LastError < 0 )
  {
    v5 = 568;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      LastError,
      (unsigned int)v33,
      v36,
      (int)v39);
    goto LABEL_84;
  }
  LastError = (void *)(*(int (__thiscall **)(_DWORD, HANDLE, int *))(*(_DWORD *)v62 + 24))(
                        *(_DWORD *)(*(_DWORD *)v62 + 24),
                        v62,
                        &v48);
  if ( (int)LastError < 0 )
  {
    v5 = 571;
    goto LABEL_71;
  }
  v60 = 0;
  LastError = (void *)(*(int (__thiscall **)(_DWORD, HANDLE, int *))(*(_DWORD *)hEvent + 24))(
                        *(_DWORD *)(*(_DWORD *)hEvent + 24),
                        hEvent,
                        &v60);
  if ( (int)LastError < 0 )
  {
    v5 = 575;
    goto LABEL_71;
  }
  if ( !v48 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
      1u,
      v6,
      v6);
    v61 = 0;
    LOBYTE(v73) = 1;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v61);
    LastError = (void *)(**(int (__thiscall ***)(_DWORD, HANDLE, GUID *, int *))hEvent)(
                          **(_DWORD **)hEvent,
                          hEvent,
                          &_GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
                          &v61);
    if ( (int)LastError < 0 )
    {
      v7 = 587;
      goto LABEL_18;
    }
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v61 + 48))(
                          *(_DWORD *)(*(_DWORD *)v61 + 48),
                          v61,
                          L"CUI_IsShowRequested",
                          1);
    if ( (int)LastError < 0 )
    {
      v7 = 588;
      goto LABEL_18;
    }
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v61 + 48))(
                          *(_DWORD *)(*(_DWORD *)v61 + 48),
                          v61,
                          L"CUI_DialogsEnabled",
                          1);
    if ( (int)LastError < 0 )
    {
      v7 = 589;
      goto LABEL_18;
    }
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD))(*(_DWORD *)v61 + 48))(
                          *(_DWORD *)(*(_DWORD *)v61 + 48),
                          v61,
                          L"CUI_IsSuspendable",
                          0);
    if ( (int)LastError < 0 )
    {
      v7 = 590;
      goto LABEL_18;
    }
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD))(*(_DWORD *)v61 + 48))(
                          *(_DWORD *)(*(_DWORD *)v61 + 48),
                          v61,
                          L"CUI_HostRights",
                          0);
    if ( (int)LastError < 0 )
    {
      v7 = 591;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        LastError,
        (unsigned int)v33,
        v36,
        (int)v39);
      LOBYTE(v73) = 0;
      v8 = v61;
      if ( v61 )
      {
        v61 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      goto LABEL_84;
    }
    LOBYTE(v73) = 0;
    v9 = v61;
    if ( v61 )
    {
      v61 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    v53 = 0;
    v57 = 0;
    LOBYTE(v73) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
    (*(void (__thiscall **)(_DWORD, HANDLE, int *))(*(_DWORD *)v62 + 28))(*(_DWORD *)(*(_DWORD *)v62 + 28), v62, &v57);
    v58 = v57;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v58);
    LOBYTE(v73) = 3;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v69,
      (PCWSTR *)off_10024ACC,
      v55,
      v33,
      (unsigned __int16 **)v36);
    LOBYTE(v73) = 4;
    LastError = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
                          v70,
                          v10,
                          &v53);
    if ( (int)LastError < 0 )
    {
      v11 = 602;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        LastError,
        (unsigned int)v34,
        v37,
        (int)v39);
LABEL_43:
      v70 = 0;
      LOBYTE(v73) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
      LOBYTE(v73) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
      goto LABEL_84;
    }
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v67,
            (PCWSTR *)off_10024AC4,
            v55,
            v34,
            (unsigned __int16 **)v37);
    LOBYTE(v73) = 5;
    v13 = (Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
             *(HSTRING *)(v12 + 20),
             (int)&v66,
             &v66) < 0)
        - 1;
    v14 = (v13 & v66) == 0;
    v66 &= v13;
    LOBYTE(v73) = 4;
    v68 = 0;
    LastError = (void *)(*(int (__thiscall **)(_DWORD, HANDLE, int))(*(_DWORD *)hEvent + 196))(
                          *(_DWORD *)(*(_DWORD *)hEvent + 196),
                          hEvent,
                          !v14 ? 1 : 4);
    if ( (int)LastError < 0 )
    {
      v11 = 608;
      goto LABEL_26;
    }
    v54 = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v71,
      (PCWSTR *)off_10024AC8,
      v55,
      v34,
      (unsigned __int16 **)v37);
    LOBYTE(v73) = 6;
    v16 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
                    v72,
                    v15,
                    &v54);
    LastError = v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        613,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v16,
        v35,
        v38,
        (int)v39);
LABEL_42:
      LOBYTE(v73) = 4;
      v72 = 0;
      goto LABEL_43;
    }
    v51 = v54;
    if ( v53 )
    {
      v49 = 0;
      v50 = v53;
    }
    else
    {
      v49 = 1;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes((ComponentUIPlugin *)this, v54);
    }
    v59 = 0;
    LOBYTE(v73) = 7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v59);
    LastError = (void *)(**(int (__thiscall ***)(_DWORD, HANDLE, GUID *, CHostExperienceManager **))hEvent)(
                          **(_DWORD **)hEvent,
                          hEvent,
                          &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v59);
    if ( (int)LastError < 0 )
    {
      v17 = 629;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        v17,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        LastError,
        v35,
        v38,
        (int)v39);
      LOBYTE(v73) = 6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v59);
      goto LABEL_42;
    }
    v18 = this[36];
    v19 = *v18;
    v62 = *v18;
    if ( v66 )
    {
      LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, int, unsigned int, int, CHostExperienceManager *))v62
                           + 23))(
                            v19[23],
                            v18,
                            v49,
                            v50,
                            v51,
                            v60,
                            v59);
      if ( (int)LastError < 0 )
      {
        v17 = 632;
        goto LABEL_41;
      }
    }
    else
    {
      LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, int, unsigned int, unsigned int, int, CHostExperienceManager *))v62
                           + 6))(
                            v19[6],
                            v18,
                            v49,
                            v50,
                            v51,
                            v54,
                            v60,
                            v59);
      if ( (int)LastError < 0 )
      {
        v17 = 636;
        goto LABEL_41;
      }
    }
    LastError = (void *)ComponentUIPlugin::_RegisterForWindowReadiness(
                          (ComponentUIPlugin *)this,
                          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)hEvent);
    if ( (int)LastError < 0 )
    {
      v17 = 638;
      goto LABEL_41;
    }
    LOBYTE(v73) = 6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v59);
    v72 = 0;
    v70 = 0;
    LOBYTE(v73) = 9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
    LOBYTE(v73) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
LABEL_83:
    LastError = 0;
    goto LABEL_84;
  }
  if ( v48 != 4 )
  {
    if ( v48 != 34 )
      goto LABEL_83;
    v28 = this[36];
    v64 = 0;
    LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, char *))*v28 + 25))(
                          *((_DWORD *)*v28 + 25),
                          v28,
                          v60,
                          &v64);
    if ( (int)LastError < 0 )
    {
      v5 = 667;
      goto LABEL_71;
    }
    if ( v64 )
      goto LABEL_83;
    v62 = 0;
    LOBYTE(v73) = 12;
    v29 = wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::put(&v62);
    v30 = (void *)((int (__thiscall *)(HANDLE, char *, int, int, void *))this[15][3])(
                    this[15][3],
                    (char *)this + 60,
                    v60,
                    2,
                    v29);
    LastError = v30;
    if ( (int)v30 >= 0 )
    {
      if ( v62 )
      {
        v31 = SetEvent(v62);
        v26 = (void *)retaddr;
        if ( v31 )
        {
          LOBYTE(v73) = 0;
          if ( v62 )
          {
            v40 = v62;
            v55 = (const unsigned __int16 *)wil::details::CloseHandle;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v55, &v40);
          }
          goto LABEL_83;
        }
        goto LABEL_85;
      }
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                            v33,
                            (unsigned int)v36,
                            v39);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        672,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v30,
        (unsigned int)v33,
        v36,
        (int)v39);
    }
    LOBYTE(v73) = 0;
    if ( !v62 )
      goto LABEL_84;
    v42 = v62;
    v23 = &v42;
    v41 = wil::details::CloseHandle;
    v24 = &v41;
    goto LABEL_79;
  }
  v20 = this[36];
  v65 = 0;
  LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, char *))*v20 + 25))(
                        *((_DWORD *)*v20 + 25),
                        v20,
                        v60,
                        &v65);
  if ( (int)LastError < 0 )
  {
    v5 = 643;
    goto LABEL_71;
  }
  if ( !v65 )
  {
    hEvent = 0;
    LOBYTE(v73) = 10;
    v21 = wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::put(&hEvent);
    v22 = (void *)((int (__thiscall *)(HANDLE, char *, int, int, void *))this[15][3])(
                    this[15][3],
                    (char *)this + 60,
                    v60,
                    1,
                    v21);
    LastError = v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        648,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v22,
        (unsigned int)v33,
        v36,
        (int)v39);
LABEL_53:
      LOBYTE(v73) = 0;
      if ( !hEvent )
        goto LABEL_84;
      v47 = hEvent;
      v23 = &v47;
      v46 = wil::details::CloseHandle;
      v24 = &v46;
LABEL_79:
      wistd::invoke<int (__stdcall *)(void *),void * &>(v24, v23);
      goto LABEL_84;
    }
    if ( !hEvent )
    {
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                            v33,
                            (unsigned int)v36,
                            v39);
      goto LABEL_53;
    }
    v25 = SetEvent(hEvent);
    v26 = (void *)retaddr;
    if ( v25 )
    {
      LOBYTE(v73) = 0;
      if ( hEvent )
      {
        v45 = hEvent;
        v44 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v44, &v45);
      }
      goto LABEL_58;
    }
LABEL_85:
    wil::details::in1diag3::_FailFast_GetLastError(v26, (wil::details::in1diag3 *)v26, v33, (unsigned int)v36, v39);
    __debugbreak();
  }
LABEL_58:
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 23);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 23));
  v52 = (char *)(this + 23);
  LOBYTE(v73) = 11;
  LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, int *))*this[36] + 12))(
                        *((_DWORD *)*this[36] + 12),
                        this[36],
                        v60,
                        &v50);
  if ( (int)LastError >= 0 )
  {
    LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int, _DWORD, _DWORD))*this[36] + 13))(
                          *((_DWORD *)*this[36] + 13),
                          this[36],
                          v60,
                          0,
                          0);
    if ( (int)LastError >= 0 )
    {
      LOBYTE(v73) = 0;
      if ( this != (HANDLE **)-92 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(this + 23));
        v52 = 0;
      }
      (*(void (__thiscall **)(_DWORD, int, int, unsigned int))(*(_DWORD *)v56 + 44))(
        *(_DWORD *)(*(_DWORD *)v56 + 44),
        v56,
        v50,
        v51);
      LastError = (void *)(*((int (__thiscall **)(_DWORD, HANDLE *, int))*this[36] + 7))(
                            *((_DWORD *)*this[36] + 7),
                            this[36],
                            v60);
      if ( (int)LastError < 0 )
      {
        v5 = 662;
        goto LABEL_71;
      }
      goto LABEL_83;
    }
    v27 = 659;
  }
  else
  {
    v27 = 656;
  }
  wil::details::in1diag3::Return_Hr(
    v27,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    LastError,
    (unsigned int)v33,
    v36,
    (int)v39);
  LOBYTE(v73) = 0;
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    v52 = 0;
  }
LABEL_84:
  v73 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
  return LastError;
}
