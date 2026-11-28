/*
 * XREFs of ?add_UIRequested@CCachedFileUpdaterUI@@UAGJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031F3E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1031E4F2 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAU.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AAEJXZ @ 0x1031F104 (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AAEJXZ.c)
 */

int __thiscall CCachedFileUpdaterUI::add_UIRequested(void *this, RTL_SRWLOCK *a2, int a3, _DWORD *a4)
{
  int result; // eax
  _BYTE v5[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_UIRequested_Attach,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered((CCachedFileUpdaterUI *)a2);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a2 + 10,
             a3,
             a4);
  return result;
}
