/*
 * XREFs of ?remove_VectorChanged@CObservableItemCollection@@UAGJUEventRegistrationToken@@@Z @ 0x69BCECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x69BCB65B (-Remove@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$InvokeMode.c)
 */

int __stdcall CObservableItemCollection::remove_VectorChanged(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 23,
           a2.value);
}
