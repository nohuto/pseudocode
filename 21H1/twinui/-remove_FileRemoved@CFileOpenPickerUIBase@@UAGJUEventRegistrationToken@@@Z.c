/*
 * XREFs of ?remove_FileRemoved@CFileOpenPickerUIBase@@UAGJUEventRegistrationToken@@@Z @ 0x1031A220
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __stdcall CFileOpenPickerUIBase::remove_FileRemoved(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 7,
           a2.value);
}
