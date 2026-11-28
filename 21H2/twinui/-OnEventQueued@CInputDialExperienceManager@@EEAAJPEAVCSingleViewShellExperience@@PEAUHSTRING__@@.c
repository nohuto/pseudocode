/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180268C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF24 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180036898 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180036B18 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x18020BF3C (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x18020BFE8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18020C094 (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022DCA8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING v12; // r8
  bool v13; // al
  unsigned int v14; // r8d
  int v15; // edx
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  bool v18; // al
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  bool v22; // al
  unsigned int v23; // r8d
  HSTRING_HEADER *v24; // rax
  HSTRING v25; // r8
  bool v26; // al
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  HSTRING_HEADER *v29; // rax
  __int64 v30; // r8
  int v31; // eax
  char v32; // al
  HSTRING_HEADER *v33; // rax
  HSTRING v34; // r8
  bool v35; // al
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  HSTRING_HEADER *v38; // rax
  __int64 v39; // r8
  int v40; // eax
  char v41; // al
  HSTRING_HEADER *v42; // rax
  HSTRING v43; // r8
  bool v44; // al
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  HSTRING_HEADER *v47; // rax
  __int64 v48; // r8
  int v49; // eax
  char v50; // al
  HSTRING_HEADER *v51; // rax
  HSTRING v52; // r8
  bool v53; // al
  unsigned int v54; // r8d
  HSTRING_HEADER *v55; // rbx
  __int64 v56; // r8
  int v57; // eax
  HSTRING v58; // r8
  unsigned int LastError; // ebx
  __int64 v60; // r9
  __int64 v61; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v62; // rdx
  HWND v63; // rbx
  const WCHAR *v64; // rax
  const char *v65; // r9
  struct Windows::Foundation::Collections::IPropertySet *v67; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v68; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v69; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v71; // [rsp+58h] [rbp-28h] BYREF
  __int64 v72; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  string[1] = (HSTRING)-2LL;
  v69 = (HSTRING)a3;
  string[0] = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(string, &v69);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x38Cu,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F410, v9);
  v13 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v11[1].Reserved.Reserved1,
                        v12) == 0;
  v72 = 0LL;
  if ( v13 )
  {
    v15 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), v15, 0LL);
LABEL_43:
    LastError = 0;
    goto LABEL_44;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F400, v14);
  v18 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v16[1].Reserved.Reserved1,
                        v17) == 0;
  v72 = 0LL;
  if ( v18 )
  {
    v15 = 12;
    goto LABEL_10;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3F8, v19);
  v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v20[1].Reserved.Reserved1,
                        v21) == 0;
  v72 = 0LL;
  if ( v22 )
  {
    v15 = 13;
    goto LABEL_10;
  }
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3B0, v23);
  v26 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v24[1].Reserved.Reserved1,
                        v25) == 0;
  v72 = 0LL;
  if ( v26 )
  {
    v67 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v67);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F398, v28);
    v31 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v67,
            (HSTRING)v29[1].Reserved.Reserved1,
            v30,
            &v68);
    if ( v31 >= 0 )
    {
      v32 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39F,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v31);
      v32 = 0;
    }
    v72 = 0LL;
    if ( v32 )
    {
      v69 = (HSTRING)(unsigned int)v68;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 16, (int *)&v69);
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
    goto LABEL_43;
  }
  v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3B8, v27);
  v35 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v33[1].Reserved.Reserved1,
                        v34) == 0;
  v72 = 0LL;
  if ( v35 )
  {
    v67 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v67);
    v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F398, v37);
    v40 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v67,
            (HSTRING)v38[1].Reserved.Reserved1,
            v39,
            &v68);
    if ( v40 >= 0 )
    {
      v41 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AA,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v40);
      v41 = 0;
    }
    v72 = 0LL;
    if ( v41 )
    {
      v69 = (HSTRING)(unsigned int)v68;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 17, (int *)&v69);
    }
    goto LABEL_31;
  }
  v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3E8, v36);
  v44 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v42[1].Reserved.Reserved1,
                        v43) == 0;
  v72 = 0LL;
  if ( v44 )
  {
    v67 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v67);
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3C0, v46);
    v49 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v67,
            (HSTRING)v47[1].Reserved.Reserved1,
            v48,
            &v69);
    if ( v49 >= 0 )
    {
      v50 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v49);
      v50 = 0;
    }
    v72 = 0LL;
    if ( v50 )
    {
      *((_DWORD *)this + 70) = (int)*(float *)&v69;
      *((_DWORD *)this + 71) = (int)*((float *)&v69 + 1);
    }
    goto LABEL_31;
  }
  v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3F0, v45);
  v53 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v51[1].Reserved.Reserved1,
                        v52) == 0;
  v72 = 0LL;
  if ( !v53 )
    goto LABEL_43;
  v67 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v67);
  v68 = 0LL;
  v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_18048F3A0, v54);
  WindowsDeleteString(v68);
  v68 = 0LL;
  v57 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v67,
          (HSTRING)v55[1].Reserved.Reserved1,
          v56,
          &v68);
  LastError = v57;
  v72 = 0LL;
  if ( v57 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v68,
                         0LL,
                         v58) )
    {
      v63 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v62);
      if ( !v63 )
      {
        LastError = -2147023728;
        v60 = 2147943568LL;
        v61 = 965LL;
        goto LABEL_38;
      }
      v64 = WindowsGetStringRawBuffer(v68, 0LL);
      if ( !SetWindowTextW(v63, v64) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C6,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v65);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v68);
    v68 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
    goto LABEL_43;
  }
  v60 = (unsigned int)v57;
  v61 = 961LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v61,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v60);
LABEL_41:
  WindowsDeleteString(v68);
  v68 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
LABEL_44:
  WindowsDeleteString(string[0]);
  return LastError;
}
