/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102593F0 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?IsCredentialReset@@YG_NXZ @ 0x100A29C4 (-IsCredentialReset@@YG_NXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36 (-IsUserOOBEOrCredentialReset@@YG_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$TrayFlyoutLaunchedByWindow@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SingleViewExperienceTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1013C1D0 (--$TrayFlyoutLaunchedByWindow@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal.c)
 *     _lambda_eb276bf64747074e3dd212545ae0ce7a_::operator() @ 0x1013C349 (_lambda_eb276bf64747074e3dd212545ae0ce7a_--operator().c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x101A14A2 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z @ 0x10237B1E (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x10257FC0 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x102582D3 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 *     ?IsFullscreenCXHRunning@@YG_NXZ @ 0x10258AFA (-IsFullscreenCXHRunning@@YG_NXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  int *v2; // esi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v3; // ecx
  HWND ForegroundWindow; // ebx
  int v5; // ebx
  void *v6; // esi
  int v7; // edx
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v9; // eax
  HMONITOR v10; // eax
  HWND TrayWindowForMonitor; // eax
  int v12; // esi
  int (__thiscall *v13)(_DWORD, int, int *, GUID *, IUnknown **); // ebx
  bool v14; // zf
  int *v15; // eax
  void *v16; // eax
  void *v17; // ecx
  ExperienceManagerUtils *v18; // [esp+0h] [ebp-A8h]
  unsigned int v19; // [esp+0h] [ebp-A8h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [esp+4h] [ebp-A4h]
  const char *v21; // [esp+4h] [ebp-A4h]
  int v22; // [esp+8h] [ebp-A0h]
  _DWORD v23[2]; // [esp+10h] [ebp-98h] BYREF
  int v24[3]; // [esp+18h] [ebp-90h] BYREF
  int (__thiscall *v25)(_DWORD, int, GUID *, GUID *, int *); // [esp+24h] [ebp-84h] BYREF
  IUnknown *pUnk; // [esp+28h] [ebp-80h] BYREF
  int v27; // [esp+2Ch] [ebp-7Ch] BYREF
  WCHAR ClassName[58]; // [esp+30h] [ebp-78h] BYREF
  int v29; // [esp+A4h] [ebp-4h]
  int retaddr; // [esp+ACh] [ebp+4h]

  v2 = (int *)((char *)this + 336);
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  v3 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)*((_DWORD *)this + 86);
  if ( v3 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2 + 2);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, ClassName, 50)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(v18, v20) )
    {
      v25 = 0;
      v23[0] = this;
      v23[1] = &v25;
      lambda_eb276bf64747074e3dd212545ae0ce7a_::operator()(v23);
      if ( v25 )
      {
        v27 = 0;
        v29 = 0;
        v5 = *((_DWORD *)this + 68);
        v25 = *(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v5 + 12);
        v6 = (void *)v25(v25, v5, &IID_IRealmActivationHistory, &_GUID_67136e8b_6914_43f0_8f25_05619927d22e, &v27);
        if ( (int)v6 < 0 )
        {
          v7 = 898;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            v7,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            v6,
            v19,
            v21,
            v22);
          v29 = -1;
          Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(&v27);
          return v6;
        }
        v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v27 + 12))(
                       *(_DWORD *)(*(_DWORD *)v27 + 12),
                       v27,
                       0xFFFF);
        if ( (int)v6 < 0 )
        {
          v7 = 899;
          goto LABEL_13;
        }
        v29 = -1;
        Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(&v27);
      }
      else if ( IsUserOOBEOrCredentialReset() || IsFullscreenCXHRunning() )
      {
        pUnk = 0;
        v29 = 1;
        v12 = *((_DWORD *)this + 68);
        v13 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, IUnknown **))(*(_DWORD *)v12 + 12);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
        v14 = !IsCredentialReset();
        v15 = dword_100412FC;
        if ( v14 )
          v15 = dword_100412EC;
        v16 = (void *)v13(v13, v12, v15, &_GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, &pUnk);
        v17 = (void *)retaddr;
        if ( (int)v16 < 0
          || (CoAllowSetForegroundWindow(pUnk, 0),
              v16 = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))pUnk->__vftable[1].Release)(
                              pUnk->__vftable[1].Release,
                              pUnk),
              v17 = (void *)retaddr,
              (int)v16 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            v17,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            v16,
            v19,
            v21,
            v22);
        }
        v29 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
      }
      else if ( IsWindow(*((HWND *)this + 90)) )
      {
        SetForegroundWindow(*((HWND *)this + 90));
        memset(v24, 0, sizeof(v24));
        v29 = 2;
        v9 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(v24);
        if ( CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)this + 90), v9) >= 0 )
          SingleViewExperienceTelemetry::TrayFlyoutLaunchedByWindow<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(v24);
        v29 = -1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v24);
      }
      else
      {
        v10 = MonitorFromRect((LPCRECT)((char *)this + 280), 1u);
        TrayWindowForMonitor = (HWND)TaskbarHelpers::GetTrayWindowForMonitor(v10);
        SetForegroundWindow(TrayWindowForMonitor);
      }
    }
    *((_DWORD *)this + 90) = 0;
    return 0;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow((CBaseTrayFlyoutExperienceManager::DebounceDetection *)v2);
  return 0;
}
