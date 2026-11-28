/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UAGJPAUISettingChangedEventHandler@@PAUEventRegistrationToken@@@Z @ 0x101F7820
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUISettingChangedEventHandler@@PAUEventRegistrationToken@@@Z @ 0x101F7664 (-Add@-$GitEventSource@UISettingChangedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft@@@In.c)
 */

int __stdcall CConnectedSearchShellService::AddSettingChanged(
        CConnectedSearchShellService *this,
        struct ISettingChangedEventHandler *a2,
        struct EventRegistrationToken *a3)
{
  return Windows::Internal::GitEventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (int)a2,
           (int)a3);
}
