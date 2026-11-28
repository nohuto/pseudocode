/*
 * XREFs of ?Add@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BC8081
 * Callers:
 *     ?add_PropertyChanged@CObservableItem@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEAE0 (-add_PropertyChanged@CObservableItem@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@.c)
 *     ?add_PropertyChanged@CObservableItemCollection@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEB00 (-add_PropertyChanged@CObservableItemCollection@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI.c)
 * Callees:
 *     ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x69BC80A6 (-AddInternal@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$Invok.c)
 */

int __stdcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
        struct IUnknown *a1,
        int a2)
{
  if ( a1 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1,
             a1->__vftable[1].QueryInterface,
             a2);
  else
    return -2147024809;
}
