/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021D548
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180137190 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AD798 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013B644 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18021D130 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021F2A4 (-CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV-$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExte.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        HSTRING a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  int ThemePackFromExtension; // eax
  __int64 v8; // rax
  HRESULT v9; // eax
  int ActivationFactory; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  struct Windows::Storage::IStorageFile *v16; // rsi
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rbx
  int v26; // r14d
  __int64 v27; // rbx
  PCWSTR StringRawBuffer; // rax
  int v29; // eax
  __int64 v30; // r8
  int v31; // ebx
  int (__fastcall ***v32)(__int64, GUID *, __int64 *); // rcx
  int v33; // eax
  int (__fastcall ***v34)(__int64, GUID *, __int64 *); // rcx
  int (__fastcall ***v35)(__int64, GUID *, __int64 *); // rcx
  __int64 v36; // rcx
  __int64 (__fastcall ***v37)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v45; // eax
  int (__fastcall ***v46)(__int64, GUID *, __int64 *); // rcx
  int (__fastcall ***v47)(__int64, GUID *, __int64 *); // rcx
  __int64 v48; // rcx
  __int64 (__fastcall ***v49)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 (__fastcall ***v56)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // [rsp+40h] [rbp-69h] BYREF
  __int64 v64; // [rsp+48h] [rbp-61h] BYREF
  __int64 v65; // [rsp+50h] [rbp-59h] BYREF
  __int64 v66; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v67; // [rsp+60h] [rbp-49h] BYREF
  struct Windows::Storage::IStorageFile *v68; // [rsp+68h] [rbp-41h] BYREF
  int v69[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-31h] BYREF
  __int64 v71; // [rsp+80h] [rbp-29h] BYREF
  int (__fastcall ***v72)(__int64, GUID *, __int64 *); // [rsp+88h] [rbp-21h] BYREF
  int (__fastcall ***v73)(__int64, GUID *, __int64 *); // [rsp+90h] [rbp-19h] BYREF
  HSTRING v74[3]; // [rsp+98h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+7h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v74[1] = a1;
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v5 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      *(_QWORD *)a1 = 0LL;
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
LABEL_107:
      v6();
      return (unsigned int)v4;
    }
    return (unsigned int)v4;
  }
  v68 = 0LL;
  ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v68);
  v4 = ThemePackFromExtension;
  if ( ThemePackFromExtension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemePackFromExtension);
LABEL_6:
    if ( !v68 )
      goto LABEL_105;
    v8 = *(_QWORD *)v68;
LABEL_104:
    v68 = 0LL;
    (*(void (**)(void))(v8 + 16))();
LABEL_105:
    v62 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      *(_QWORD *)a1 = 0LL;
      v6 = *(void (**)(void))(*(_QWORD *)v62 + 16LL);
      goto LABEL_107;
    }
    return (unsigned int)v4;
  }
  v63 = 0LL;
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Storage.ApplicationData", 0x1Fu, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    JUMPOUT(0x18021DF4CLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_5612147b_e843_45e3_94d8_06169e3c8e17, &v63);
  v4 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_11:
    v11 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_6;
  }
  v64 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v63 + 48LL))(v63, &v64);
  v4 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    v13 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_11;
  }
  v65 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v64 + 112LL))(v64, &v65);
  v4 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v14);
    v15 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_15;
  }
  v66 = 0LL;
  v16 = v68;
  v17 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))v68)(
          v68,
          &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
          &v66);
  v4 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v17);
LABEL_95:
    v58 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v8 = *(_QWORD *)v16;
    goto LABEL_104;
  }
  v67 = 0LL;
  v18 = v66;
  WindowsDeleteString(0LL);
  v67 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 88LL))(v18, &v67);
  v4 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v19);
LABEL_94:
    WindowsDeleteString(v67);
    v67 = 0LL;
    goto LABEL_95;
  }
  *(_QWORD *)v69 = 0LL;
  v20 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v16 + 96LL))(
          v16,
          v65,
          v67,
          1LL,
          v69);
  v4 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v20);
LABEL_92:
    v57 = *(_QWORD *)v69;
    if ( *(_QWORD *)v69 )
    {
      *(_QWORD *)v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    goto LABEL_94;
  }
  v70 = 0LL;
  v22 = *(_QWORD *)v69;
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
         *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v69,
         8u,
         v21);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v22 + 64LL))(
               v22,
               &v70),
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v4);
LABEL_90:
    v56 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v56)[2])(v56);
    }
    goto LABEL_92;
  }
  v71 = 0LL;
  v23 = (**v70)(v70, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v71);
  v4 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v23);
LABEL_30:
    v24 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_90;
  }
  v74[0] = 0LL;
  v25 = v71;
  WindowsDeleteString(0LL);
  v74[0] = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 96LL))(v25, v74);
  v73 = 0LL;
  if ( v26 >= 0 )
  {
    v27 = *(_QWORD *)a1;
    StringRawBuffer = WindowsGetStringRawBuffer(v74[0], 0LL);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, int (__fastcall ****)(__int64, GUID *, __int64 *)))(*(_QWORD *)v27 + 136LL))(
            v27,
            0LL,
            StringRawBuffer,
            0LL,
            4,
            0LL,
            &v73);
  }
  v72 = 0LL;
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v71 + 72LL))(v71, 1LL, &v72);
  v31 = v29;
  if ( v29 >= 0 )
  {
    v33 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v72,
            8u,
            v30);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x192,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v33);
    v34 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v34)[2])(v34);
    }
    v31 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v29);
    v32 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v32)[2])(v32);
    }
  }
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v31);
  if ( v26 >= 0 )
  {
    v74[2] = (HSTRING)&v72;
    v72 = v73;
    if ( v73 )
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v73)[1])(v73);
    v45 = ThemeAppModelWrapper::CreateThemeAppxMapping(&v72, a2);
    v4 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v45);
      v46 = v73;
      if ( v73 )
      {
        v73 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v46)[2])(v46);
      }
      WindowsDeleteString(v74[0]);
      v74[0] = 0LL;
      goto LABEL_30;
    }
    v47 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v47)[2])(v47);
    }
    WindowsDeleteString(v74[0]);
    v74[0] = 0LL;
    v48 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v49)[2])(v49);
    }
    v50 = *(_QWORD *)v69;
    if ( *(_QWORD *)v69 )
    {
      *(_QWORD *)v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    WindowsDeleteString(v67);
    v67 = 0LL;
    v51 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v68 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v16 + 16LL))(v16);
    v55 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      *(_QWORD *)a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v26);
    v35 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v35)[2])(v35);
    }
    WindowsDeleteString(v74[0]);
    v74[0] = 0LL;
    v36 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v37)[2])(v37);
    }
    v38 = *(_QWORD *)v69;
    if ( *(_QWORD *)v69 )
    {
      *(_QWORD *)v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    WindowsDeleteString(v67);
    v67 = 0LL;
    v39 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v68 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v16 + 16LL))(v16);
    v43 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      *(_QWORD *)a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    return (unsigned int)v26;
  }
}
