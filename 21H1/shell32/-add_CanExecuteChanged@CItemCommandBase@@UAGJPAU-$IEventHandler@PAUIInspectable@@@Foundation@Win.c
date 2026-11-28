/*
 * XREFs of ?add_CanExecuteChanged@CItemCommandBase@@UAGJPAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x69C59A50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x69BC80A6 (-AddInternal@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$Invok.c)
 */

int __stdcall CItemCommandBase::add_CanExecuteChanged(RTL_SRWLOCK *a1, struct IUnknown *a2, _DWORD *a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1 + 18,
             a2,
             a2->__vftable[1].QueryInterface,
             a3);
  else
    return -2147024809;
}
