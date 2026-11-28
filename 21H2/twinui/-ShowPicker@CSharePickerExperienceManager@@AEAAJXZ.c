/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180220FC0
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x180220C20 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180220DF0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001CA3C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800661E0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180178C64 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x1801FA7C8 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1801FA7C8.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x18021EB8C (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18021FA78 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18023077C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023080C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 *v4; // rsi
  int DpiForMonitor; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, GUID *, GUID *, char *); // rbx
  __int64 *v10; // rsi
  __int64 v11; // r8
  HWND i; // rax
  __int64 v13; // rsi
  void (__fastcall *v14)(__int64, _QWORD, char *); // rdi
  HWND v15; // rbx
  HMONITOR v16; // rbx
  const char *v17; // r9
  __int64 v18; // rdx
  int *v20; // rdi
  char *v21; // rdx
  void **v22; // rdx
  unsigned int v23; // r8d
  HSTRING_HEADER *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  int v27[2]; // [rsp+28h] [rbp-59h]
  int v28; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v29[4]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v30; // [rsp+50h] [rbp-31h]
  HSTRING_HEADER pt; // [rsp+58h] [rbp-29h] BYREF
  __int64 v32; // [rsp+70h] [rbp-11h]
  tagMONITORINFO mi; // [rsp+78h] [rbp-9h] BYREF
  void *v34[4]; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v30 = -2LL;
  v2 = *((_QWORD *)this + 10);
  v3 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  v4 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  DpiForMonitor = v3(v2, &IID_IImmersiveWindowMessageService, &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca, v4);
  if ( DpiForMonitor >= 0 )
  {
    DpiForMonitor = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
                      (__int64)this + 248,
                      *v4,
                      v6);
    if ( DpiForMonitor < 0 )
    {
      v7 = 196LL;
      goto LABEL_3;
    }
    v8 = *((_QWORD *)this + 10);
    v9 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v8 + 24LL);
    v10 = (__int64 *)((char *)this + 64);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
    DpiForMonitor = v9(
                      v8,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      (char *)this + 64);
    if ( DpiForMonitor < 0 )
    {
      v7 = 198LL;
      goto LABEL_3;
    }
    v27[1] = HIDWORD(this);
    DpiForMonitor = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
                      (__int64)this + 120,
                      *v10,
                      v11);
    if ( DpiForMonitor < 0 )
    {
      v7 = 203LL;
      goto LABEL_3;
    }
    for ( i = (HWND)*((_QWORD *)this + 11); (GetWindowLongW(i, -20) & 0x40000) == 0; *((_QWORD *)this + 11) = i )
    {
      i = GetWindow(*((HWND *)this + 11), 4u);
      if ( !i )
        break;
    }
    v13 = *v10;
    v14 = *(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    v14(v13, *((_QWORD *)this + 11), (char *)this + 72);
    v15 = (HWND)*((_QWORD *)this + 11);
    if ( v15 == GetShellWindow() )
    {
      pt.Reserved.Reserved1 = 0LL;
      v16 = MonitorFromPoint(0LL, 1u);
      if ( v16 == (HMONITOR)-1LL )
      {
        v18 = 217LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( !GetMonitorInfoW(v16, &mi) )
      {
        v18 = 219LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      *(RECT *)&pt.Reserved.Reserved1 = mi.rcWork;
      v20 = (int *)((char *)this + 96);
      *((_OWORD *)this + 6) = mi.rcWork;
    }
    else
    {
      v20 = (int *)((char *)this + 96);
      if ( !GetWindowRect(v15, (LPRECT)this + 6) )
      {
        v18 = 224LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      v16 = MonitorFromRect((LPCRECT)this + 6, 2u);
      if ( v16 == (HMONITOR)-1LL )
      {
        v18 = 226LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
    }
    DpiForMonitor = GetDpiForMonitor(v16, 0LL, &v28, v29);
    if ( DpiForMonitor < 0 )
    {
      v7 = 231LL;
      goto LABEL_3;
    }
    Geometry::CRect::MulDiv((int *)&pt, v20, 96, v28);
    v21 = (char *)this + 600;
    if ( *((_QWORD *)this + 78) >= 0x10uLL )
      v21 = *(char **)v21;
    IncrementCorrelationVector(v34, v21);
    memset(&mi, 0, 24);
    v22 = v34;
    if ( v34[3] >= (void *)0x10 )
      v22 = (void **)v34[0];
    v27[0] = *(_DWORD *)&pt.Reserved.Reserved2[12] - *(_DWORD *)&pt.Reserved.Reserved2[4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)&mi,
      (__int64)L"%s %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)(*(_DWORD *)&pt.Reserved.Reserved2[8] - LODWORD(pt.Reserved.Reserved1)),
      *(_QWORD *)v27,
      v22,
      *((unsigned __int8 *)this + 112));
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pt, (const WCHAR **)&mi, v23);
    v25 = CSingleViewShellExperience::SetArgs(
            (CSharePickerExperienceManager *)((char *)this + 376),
            (HSTRING)v24[1].Reserved.Reserved1);
    DpiForMonitor = v25;
    v32 = 0LL;
    if ( v25 >= 0 )
    {
      v25 = CSingleViewShellExperience::Show((char *)this + 376, 4LL);
      DpiForMonitor = v25;
      if ( v25 >= 0 )
      {
        DpiForMonitor = 0;
        goto LABEL_37;
      }
      v26 = 246LL;
    }
    else
    {
      v26 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
    std::string::_Tidy(v34, 1, 0LL);
    return (unsigned int)DpiForMonitor;
  }
  v7 = 189LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)DpiForMonitor);
  return (unsigned int)DpiForMonitor;
}
