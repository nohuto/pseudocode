/*
 * XREFs of ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UAGJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031F370
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1031E561 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAV.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AAEJXZ @ 0x1031F104 (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AAEJXZ.c)
 */

int __thiscall CCachedFileUpdaterUI::add_FileUpdateRequested(void *this, RTL_SRWLOCK *a2, int a3, _DWORD *a4)
{
  int result; // eax
  _BYTE v5[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequested_Attach,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered((CCachedFileUpdaterUI *)a2);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a2 + 13,
             a3,
             a4);
  return result;
}
