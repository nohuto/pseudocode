/*
 * XREFs of ?BrowsePushed@CRunDlg@@AAEXXZ @ 0x69AA27FA
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@RunDialogLogging@@KGPAV1@XZ @ 0x6999022B (-Instance@RunDialogLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69AA25EC (--0-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69AA2C85 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z @ 0x69AA44E1 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69AA46A8 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06 (-_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AA5293 (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 */

void __thiscall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v2; // edi
  char *v3; // esi
  int v4; // ecx
  int FileNameFromBrowsePszOnly; // esi
  int v6; // eax
  struct RunDialogLogging *v7; // eax
  WPARAM v8; // [esp-8h] [ebp-380h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-378h]
  LPARAM v10; // [esp+0h] [ebp-378h]
  int v11; // [esp+4h] [ebp-374h]
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-368h] BYREF
  char *v13; // [esp+14h] [ebp-364h] BYREF
  char *v14; // [esp+18h] [ebp-360h] BYREF
  void **v15; // [esp+1Ch] [ebp-35Ch] BYREF
  _BYTE v16[12]; // [esp+20h] [ebp-358h] BYREF
  int v17; // [esp+2Ch] [ebp-34Ch]
  char *v18; // [esp+34h] [ebp-344h]
  char v19[8]; // [esp+38h] [ebp-340h] BYREF
  GUID v20; // [esp+40h] [ebp-338h] BYREF
  _BYTE v21[104]; // [esp+60h] [ebp-318h] BYREF
  volatile signed __int32 *v22; // [esp+C8h] [ebp-2B0h] BYREF
  int v23; // [esp+D4h] [ebp-2A4h] BYREF
  WCHAR String[260]; // [esp+DCh] [ebp-29Ch] BYREF
  WCHAR Buffer[72]; // [esp+2E4h] [ebp-94h] BYREF
  int v26; // [esp+374h] [ebp-4h]

  v2 = (HWND)*((_DWORD *)this + 2);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment(&v13, (CRunDlg *)((char *)this + 56));
  v15 = &wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)&v15,
    (struct wil::CallContextInfo *)v21,
    0);
  v18 = v19;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>(
    v19,
    v4);
  v23 = 0;
  v15 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)&v15,
    v3);
  v26 = 0;
  if ( v13 )
  {
    v14 = v13;
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v14);
  }
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                (HWND)0x104,
                                *((unsigned __int16 **)this + 4),
                                (unsigned int)L"exe",
                                0,
                                Buffer,
                                0,
                                v9,
                                v11);
  v6 = 1;
  if ( FileNameFromBrowsePszOnly != -2147023673 )
    v6 = FileNameFromBrowsePszOnly;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v15, v6);
  if ( FileNameFromBrowsePszOnly >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    EnableOKButtonFromID(v2, 12298);
    v8 = (unsigned int)GetDlgItem(v2, 1) | 0x100000000LL;
    SendMessageW(v2, 0x28u, v8, v10);
  }
  v15 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( *(_DWORD *)v19 == 1 )
  {
    *(_DWORD *)v19 = 2;
    v7 = RunDialogLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v20);
  }
  *(_DWORD *)v19 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
}
