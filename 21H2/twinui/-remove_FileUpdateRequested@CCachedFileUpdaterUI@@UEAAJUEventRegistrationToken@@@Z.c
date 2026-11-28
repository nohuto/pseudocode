/*
 * XREFs of ?remove_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x180319740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801AD480 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::remove_FileUpdateRequested(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2,
        __int64 a3)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequested_Detach,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 12,
           (struct IUnknown *)a2.value);
}
