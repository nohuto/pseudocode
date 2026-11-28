/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022AFE8
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180229EF0 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180229F80 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180028550 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180028580 (-IsCredentialReset@@YA_NXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003095C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _lambda_62e52026b53b4916a39112428d4fa7b2_::operator() @ 0x1800C5894 (_lambda_62e52026b53b4916a39112428d4fa7b2_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1801F7C9C (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ??$TrayFlyoutLaunchedByWindow@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SingleViewExperienceTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180227FD8 (--$TrayFlyoutLaunchedByWindow@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180228688 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18022891C (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?IsFullscreenCXHRunning@@YA_NXZ @ 0x180229338 (-IsFullscreenCXHRunning@@YA_NXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022DCA8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  __int64 *v2; // rbx
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v3; // rcx
  HWND ForegroundWindow; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  IUnknown *v9; // rcx
  IUnknown *v11; // rcx
  unsigned __int16 **v12; // r8
  TaskbarHelpers *v13; // rax
  HMONITOR v14; // rdx
  HWND TrayWindowForMonitor; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, void *, GUID *, IUnknown **); // rbx
  bool v18; // al
  void *v19; // rdx
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  IUnknown *pUnk; // [rsp+38h] [rbp-69h] BYREF
  HWND__ v24[2]; // [rsp+40h] [rbp-61h] BYREF
  __int64 p_pUnk; // [rsp+48h] [rbp-59h]
  __int64 v26; // [rsp+50h] [rbp-51h]
  __int64 v27; // [rsp+58h] [rbp-49h]
  WCHAR ClassName[56]; // [rsp+68h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v27 = -2LL;
  v2 = (__int64 *)((char *)this + 448);
  *((_QWORD *)this + 56) = 0LL;
  v3 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 57);
  if ( v3 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 1);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( GetClassNameW(ForegroundWindow, ClassName, 50)
    && (CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) == 2
     || CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2) )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow((CBaseTrayFlyoutExperienceManager::DebounceDetection *)v2);
    return 0LL;
  }
  if ( ForegroundWindow != ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 12), v5) )
    goto LABEL_33;
  LODWORD(pUnk) = 0;
  *(_QWORD *)&v24[0].unused = this;
  p_pUnk = (__int64)&pUnk;
  lambda_62e52026b53b4916a39112428d4fa7b2_::operator()(v24);
  if ( !(_DWORD)pUnk )
  {
    if ( !IsUserOOBEOrCredentialReset() && !IsFullscreenCXHRunning() )
    {
      if ( IsWindow(*((HWND *)this + 59)) )
      {
        SetForegroundWindow(*((HWND *)this + 59));
        *(_QWORD *)&v24[0].unused = 0LL;
        p_pUnk = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        p_pUnk = -1LL;
        v26 = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 59), v24, v12) >= 0 )
          SingleViewExperienceTelemetry::TrayFlyoutLaunchedByWindow<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>((__int64 *)&v24[0].unused);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      }
      else
      {
        v13 = (TaskbarHelpers *)MonitorFromRect((LPCRECT)((char *)this + 392), 1u);
        TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v13, v14);
        SetForegroundWindow(TrayWindowForMonitor);
      }
      goto LABEL_33;
    }
    pUnk = 0LL;
    v16 = *((_QWORD *)this + 47);
    v17 = *(__int64 (__fastcall **)(__int64, void *, GUID *, IUnknown **))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v18 = IsCredentialReset();
    v19 = &unk_180514348;
    if ( !v18 )
      v19 = &unk_180514358;
    v20 = v17(v16, v19, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, &pUnk);
    v21 = retaddr;
    if ( v20 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v20 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].Release)(pUnk);
      v21 = retaddr;
      if ( v20 >= 0 )
      {
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        goto LABEL_33;
      }
      v22 = 910LL;
    }
    else
    {
      v22 = 907LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v21,
      (void *)v22,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_32;
  }
  pUnk = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, IUnknown **))(**((_QWORD **)this + 47) + 24LL))(
         *((_QWORD *)this + 47),
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &pUnk);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 899LL;
      goto LABEL_13;
    }
    v11 = pUnk;
    if ( pUnk )
    {
      pUnk = 0LL;
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
LABEL_33:
    *((_QWORD *)this + 59) = 0LL;
    return 0LL;
  }
  v8 = 898LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (const char *)(unsigned int)v6);
  v9 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
  }
  return v7;
}
