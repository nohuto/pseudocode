/*
 * XREFs of ?GetDeferral@CCurrentLocationRequest@@UAGJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10318600
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316D83 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 */

int __thiscall CCurrentLocationRequest::GetDeferral(
        void *ecx0,
        CCurrentLocationRequest *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **a3)
{
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_FileSavePickerUI_TargetFileRequest_Defer,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  *a3 = 0;
  if ( *((_BYTE *)this + 16) )
    return -2147483634;
  else
    return CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
             (int *)this + 2,
             a3);
}
