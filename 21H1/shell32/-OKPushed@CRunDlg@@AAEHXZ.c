/*
 * XREFs of ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?Instance@RunDialogLogging@@KGPAV1@XZ @ 0x6999022B (-Instance@RunDialogLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x69AA2455 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69AA2589 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69AA2D15 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA372F (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelation_ea_69AA372F.c)
 *     ?OpenRunDlgMRU@@YGPAXXZ @ 0x69AA4118 (-OpenRunDlgMRU@@YGPAXXZ.c)
 *     ?PromptForMedia@@YGHPAUHWND__@@PBG@Z @ 0x69AA4174 (-PromptForMedia@@YGHPAUHWND__@@PBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QAEXPBD_N1@Z @ 0x69AA456F (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QAEXPBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69AA478C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AA52B8 (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0Is_ea_69AA52B8.c)
 *     _AddMRUStringW@8 @ 0x69CEE085 (_AddMRUStringW@8.c)
 */

BOOL __thiscall CRunDlg::OKPushed(CRunDlg *this)
{
  bool v3; // zf
  int v4; // esi
  int v5; // edi
  int v6; // ecx
  TelemetryCorrelationVectorServiceProvider *v7; // esi
  char **v8; // eax
  bool v9; // cl
  HWND v10; // eax
  char v11; // al
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  void *v17; // ebx
  HWND DlgItem; // eax
  BOOL v19; // edi
  struct RunDialogLogging *v20; // eax
  HWND v21; // [esp-8h] [ebp-5B8h]
  WPARAM v22; // [esp-8h] [ebp-5B8h]
  HWND v23; // [esp+0h] [ebp-5B0h]
  LPARAM v24; // [esp+0h] [ebp-5B0h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-5ACh]
  HWND v26; // [esp+10h] [ebp-5A0h] BYREF
  HWND v27; // [esp+14h] [ebp-59Ch]
  HWND hWnd; // [esp+18h] [ebp-598h] BYREF
  char v29; // [esp+1Fh] [ebp-591h]
  _DWORD v30[7]; // [esp+20h] [ebp-590h] BYREF
  bool v31[4]; // [esp+3Ch] [ebp-574h] BYREF
  void **v32; // [esp+40h] [ebp-570h] BYREF
  _BYTE v33[12]; // [esp+44h] [ebp-56Ch] BYREF
  int v34; // [esp+50h] [ebp-560h]
  int v35; // [esp+5Ch] [ebp-554h]
  GUID v36; // [esp+64h] [ebp-54Ch] BYREF
  _BYTE v37[104]; // [esp+84h] [ebp-52Ch] BYREF
  volatile signed __int32 *v38; // [esp+ECh] [ebp-4C4h] BYREF
  _BYTE v39[8]; // [esp+F8h] [ebp-4B8h] BYREF
  TelemetryCorrelationVectorServiceProvider *v40; // [esp+100h] [ebp-4B0h] BYREF
  int v41; // [esp+104h] [ebp-4ACh] BYREF
  WCHAR v42[260]; // [esp+108h] [ebp-4A8h] BYREF
  WCHAR v43[64]; // [esp+310h] [ebp-2A0h] BYREF
  WCHAR String[270]; // [esp+390h] [ebp-220h] BYREF
  int v45; // [esp+5ACh] [ebp-4h]

  if ( (*((_BYTE *)this + 36) & 1) != 0 )
    return 1;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v42, 260);
  v3 = (*((_BYTE *)this + 28) & 0x40) == 0;
  v4 = -510;
  v29 = 0;
  v41 = -510;
  if ( v3 )
  {
    if ( (*((_DWORD *)this + 7) & 0x100) != 0 )
    {
      if ( GetKeyState(16) >= 0 || (v29 = 1, GetKeyState(17) >= 0) )
        v29 = 0;
    }
  }
  else if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
  {
    v4 = -511;
    v41 = -511;
  }
  v5 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v40, (CRunDlg *)((char *)this + 56));
  v45 = 0;
  v3 = v4 == -511;
  v7 = v40;
  v31[0] = v3;
  hWnd = 0;
  v26 = 0;
  if ( v40 )
  {
    v8 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)((char *)v7 + 24),
      v8);
    v5 = -2147467259;
    hWnd = v26;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v32,
    (int)"Execute",
    v6);
  v32 = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)&v32,
    (const char *)hWnd,
    v31[0],
    v9);
  LOBYTE(v45) = 1;
  if ( v26 )
  {
    *(_DWORD *)v31 = v26;
    hWnd = (HWND)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&hWnd, v31);
  }
  if ( PromptForMedia(v23, v25) )
  {
    GetWindowTextW(*((HWND *)this + 2), v43, 64);
    SetWindowPos(*((HWND *)this + 2), 0, 0, 0, 0, 0, 0x97u);
    hWnd = GetWindow(*((HWND *)this + 2), 4u);
    v10 = (HWND)*((_DWORD *)this + 2);
    if ( hWnd )
    {
      v27 = (HWND)*((_DWORD *)this + 2);
      if ( GetForegroundWindow() == v27 )
      {
        SetActiveWindow(hWnd);
        v10 = (HWND)*((_DWORD *)this + 2);
      }
      else
      {
        v10 = v27;
      }
    }
    else
    {
      hWnd = (HWND)*((_DWORD *)this + 2);
    }
    SetPropW(v10, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    v11 = *((_DWORD *)this + 7) & 0x30;
    v12 = (*((_DWORD *)this + 7) & 4 | 0xE0u) >> 2;
    *(_DWORD *)v31 = v12;
    v13 = v12;
    v27 = (HWND)v12;
    if ( v11 == 16 )
    {
      v21 = (HWND)*((_DWORD *)this + 2);
      v27 = (HWND)v12;
      if ( IsDlgButtonChecked(v21, 12306) == 1 )
      {
        v13 = *(_DWORD *)v31 | 4;
        v27 = (HWND)(*(_DWORD *)v31 | 4);
      }
      else
      {
        v13 = (int)v27;
      }
    }
    if ( v29 )
    {
      v13 |= 0x40u;
      v27 = (HWND)v13;
    }
    v30[1] = 0;
    v30[2] = v41;
    v30[0] = *((_DWORD *)this + 2);
    v30[3] = v42;
    v30[4] = *((_DWORD *)this + 4);
    HIDWORD(v22) = v30;
    LODWORD(v22) = 0;
    v30[5] = 1;
    v30[6] = v13;
    v14 = SendMessageW(hWnd, 0x4Eu, v22, v24);
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
          *(_DWORD *)v31 = -2147467259;
        else
          v5 = -2147467259;
      }
      else
      {
        v5 = 0;
      }
    }
    else if ( v41 == -511 )
    {
      v5 = -2147418113;
    }
    else
    {
      v41 = 0;
      LOBYTE(v45) = 2;
      *(_DWORD *)v31 = 0;
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v41, (int *)v31);
      TelemetryCorrelationVectorServiceProvider::ChainSite((int *)v31, v7, (struct IUnknown *)v41);
      v5 = ShellExecCmdLineWithSite(*(HINSTANCE *)v31, hWnd, v42, *((unsigned __int16 **)this + 4), 1, v16, (char)v27);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v31);
      LOBYTE(v45) = 1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v41);
    }
    RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  }
  else
  {
    v5 = -2147023784;
  }
  if ( v5 < 0 )
  {
    SetWindowPos(*((HWND *)this + 2), 0, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      *(_DWORD *)v31 = 0;
      SHProcessMessagesUntilEventsEx(
        (HANDLE *)v31,
        (unsigned int *)this,
        (unsigned int)v7,
        0,
        (void **)0x12C,
        0x40u,
        0,
        v24,
        HIDWORD(v24));
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v17 = OpenRunDlgMRU();
    if ( v17 )
    {
      StringCchCatW(262, String, L"\\1", v24, (const unsigned __int16 *)HIDWORD(v24));
      AddMRUStringW(v17, (unsigned int)String);
      FreeMRUList(v17);
    }
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v32, v5);
  v32 = &RunDialogLoggingTelemetry::Execute::`vftable';
  v19 = v5 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v32);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v39);
  wil::details::shared_buffer::reset(&v38);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
  if ( v35 == 1 )
  {
    v35 = 2;
    v20 = RunDialogLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v20 + 1), &v36);
  }
  v35 = 3;
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
  return v19;
}
