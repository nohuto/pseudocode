/*
 * XREFs of ?add_PropertyChanged@CObservableItem@@UAGJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BC8081 (-Add@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOptions@$0-1.c)
 */

int __stdcall CObservableItem::add_PropertyChanged(
        CObservableItem *this,
        struct IUnknown *a2,
        struct EventRegistrationToken *a3)
{
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           a2,
           (int)a3);
}
