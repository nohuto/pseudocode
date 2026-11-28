/*
 * XREFs of ?GetDeferral@CTargetFileRequest@@UAGJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031C430
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031B4E3 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXJ@Z @ 0x1031C4B9 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXJ@Z.c)
 */

int __thiscall CTargetFileRequest::GetDeferral(
        void *ecx0,
        CTargetFileRequest *this,
        struct Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral **a3)
{
  int v3; // edi
  _BYTE v5[16]; // [esp+10h] [ebp-44h] BYREF
  _BYTE v6[12]; // [esp+20h] [ebp-34h] BYREF
  int v7; // [esp+2Ch] [ebp-28h]
  _BYTE v8[28]; // [esp+34h] [ebp-20h] BYREF
  int v9; // [esp+50h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_FileSavePickerUI_TargetFileRequest_Defer,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  *a3 = 0;
  if ( *((_BYTE *)this + 16) )
    v3 = -2147483634;
  else
    v3 = CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
           (int *)this + 2,
           a3);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 36),
    (wil::details::StoredCallContextInfo *)v5);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral((CTargetFileRequest *)((char *)this + 36), v3);
  v9 = 0;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return v3;
}
