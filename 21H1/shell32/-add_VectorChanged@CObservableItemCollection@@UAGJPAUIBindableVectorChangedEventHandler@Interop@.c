/*
 * XREFs of ?add_VectorChanged@CObservableItemCollection@@UAGJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEB20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x69BC80A6 (-AddInternal@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$Invok.c)
 */

int __stdcall CObservableItemCollection::add_VectorChanged(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct EventRegistrationToken *a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this + 23,
             a2,
             a2->__vftable[1].QueryInterface,
             a3);
  else
    return -2147024809;
}
