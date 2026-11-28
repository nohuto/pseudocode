/*
 * XREFs of ?GetDeferral@CFileUpdateRequest@@UAGJPAPAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1031E760
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IAEJPAPAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1031DDD7 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 */

int __thiscall CFileUpdateRequest::GetDeferral(
        void *ecx0,
        CFileUpdateRequest *this,
        struct Windows::Storage::Provider::IFileUpdateRequestDeferral **a3)
{
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequest_Defer,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  *a3 = 0;
  if ( *((_BYTE *)this + 20) )
    return -2147483634;
  else
    return CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
             (int *)this + 3,
             a3);
}
