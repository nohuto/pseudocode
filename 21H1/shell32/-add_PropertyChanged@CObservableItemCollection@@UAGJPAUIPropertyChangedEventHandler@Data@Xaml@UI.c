/*
 * XREFs of ?add_PropertyChanged@CObservableItemCollection@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BC8081 (-Add@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOptions@$0-1.c)
 */

int __stdcall CObservableItemCollection::add_PropertyChanged(
        CObservableItemCollection *this,
        struct IUnknown *a2,
        struct EventRegistrationToken *a3)
{
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           a2,
           (int)a3);
}
