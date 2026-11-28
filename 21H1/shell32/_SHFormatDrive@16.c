/*
 * XREFs of _SHFormatDrive@16 @ 0x69A6CC00
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 *     __FormatThreadProc@4 @ 0x69ADF7A0 (__FormatThreadProc@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A67E08 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7 (-SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA (-ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QAEXXZ @ 0x69A6AAB1 (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A6AB25 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_CheckFormatAccessToDrive@@YGJH@Z @ 0x69A6B386 (-_CheckFormatAccessToDrive@@YGJH@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  int v4; // ecx
  DWORD v5; // ebx
  int v6; // edi
  HRESULT InstanceAsAdmin; // eax
  struct Shell32Logging *v8; // eax
  size_t v10; // [esp+8h] [ebp-15Ch]
  int v11; // [esp+Ch] [ebp-158h]
  void **v12; // [esp+10h] [ebp-154h]
  const unsigned __int16 *v13; // [esp+10h] [ebp-154h]
  int v14; // [esp+18h] [ebp-14Ch]
  HRESULT v15; // [esp+1Ch] [ebp-148h]
  LPVOID ppv; // [esp+20h] [ebp-144h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+24h] [ebp-140h] BYREF
  HWND hWnd; // [esp+88h] [ebp-DCh] BYREF
  void **v19; // [esp+8Ch] [ebp-D8h] BYREF
  _BYTE v20[12]; // [esp+90h] [ebp-D4h] BYREF
  int v21; // [esp+9Ch] [ebp-C8h]
  int v22; // [esp+A8h] [ebp-BCh]
  GUID v23; // [esp+B0h] [ebp-B4h] BYREF
  _BYTE v24[104]; // [esp+D0h] [ebp-94h] BYREF
  volatile signed __int32 *v25; // [esp+138h] [ebp-2Ch] BYREF
  char *v26; // [esp+144h] [ebp-20h] BYREF
  __int16 v27; // [esp+150h] [ebp-14h]
  __int16 v28; // [esp+152h] [ebp-12h]
  int v29; // [esp+154h] [ebp-10h]
  WCHAR pszRoot[4]; // [esp+158h] [ebp-Ch] BYREF

  hWnd = hwnd;
  v5 = -1;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"FormatDialog",
    v4);
  v19 = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)&v19);
  if ( drive >= 0x1A )
  {
LABEL_26:
    v6 = -2147467259;
    goto LABEL_27;
  }
  PathBuildRootW(pszRoot, drive);
  if ( PathIsSystemDrive(pszRoot) )
  {
    LODWORD(v10) = 96;
    memset(&pTaskConfig, 0, v10);
    pTaskConfig.hwndParent = hWnd;
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.cbSize = 96;
    pTaskConfig.dwCommonButtons = 1;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.dwFlags = 1;
    pTaskConfig.pszWindowTitle = (PCWSTR)4219;
    pTaskConfig.pszMainInstruction = (PCWSTR)28695;
    pTaskConfig.pszContent = (PCWSTR)28698;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)HelpHyperlinkCallback;
    TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
    v5 = -2;
LABEL_25:
    v6 = 1;
    goto LABEL_27;
  }
  if ( (options & 2) != 0 )
  {
    v6 = 0;
    v5 = 0;
    goto LABEL_27;
  }
  v5 = -1;
  v15 = SHCoInitialize();
  v6 = 0;
  if ( _CheckFormatAccessToDrive(drive) == -2147024891 )
  {
    SetForegroundWindow(hWnd);
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        &CLSID_FormatEngine,
                        (va_list)hWnd,
                        &_GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        (struct _GUID *)&ppv,
                        (const struct _GUID *)HIDWORD(v10),
                        v12);
  }
  else
  {
    InstanceAsAdmin = CoCreateInstance(&CLSID_FormatEngine, 0, 3u, &_GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282, &ppv);
  }
  if ( InstanceAsAdmin >= 0 )
  {
    v14 = (*(int (__thiscall **)(_DWORD, LPVOID, UINT, UINT, UINT))(*(_DWORD *)ppv + 12))(
            *(_DWORD *)(*(_DWORD *)ppv + 12),
            ppv,
            drive,
            fmtID,
            options);
    if ( v14 < 0 )
    {
      v28 = 58;
      v29 = 92;
      v27 = drive + 65;
      SetDriveWindowTitle(hWnd, 0x7046u, (const unsigned __int16 *)HIDWORD(v10), (unsigned int)v12);
      ShowFormatInitErrorDialog(v14, drive, hWnd, 0, 0, v11, v13);
    }
    else if ( (*(int (__thiscall **)(_DWORD, LPVOID, HWND))(*(_DWORD *)ppv + 16))(
                *(_DWORD *)(*(_DWORD *)ppv + 16),
                ppv,
                hWnd) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, HWND *))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             &hWnd) >= 0
        && hWnd )
      {
        v5 = -2;
      }
      else if ( (*(int (__thiscall **)(_DWORD, LPVOID, HWND *))(*(_DWORD *)ppv + 24))(
                  *(_DWORD *)(*(_DWORD *)ppv + 24),
                  ppv,
                  &hWnd) >= 0
             && hWnd )
      {
        v5 = 0;
      }
      else
      {
        v5 = -1;
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( !v15 )
    CoUninitialize();
  if ( v5 )
  {
    if ( v5 == -2 )
      goto LABEL_25;
    goto LABEL_26;
  }
LABEL_27:
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v6);
  v19 = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
  wil::details::shared_buffer::reset(&v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v8 = Shell32Logging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v23);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v5;
}
