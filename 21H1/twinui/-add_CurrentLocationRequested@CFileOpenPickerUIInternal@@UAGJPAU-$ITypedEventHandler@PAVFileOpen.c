/*
 * XREFs of ?add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x10317DC0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pic_ea_10317DC0.c)
 *     ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AAEJXZ @ 0x10319A08 (-_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AAEJXZ.c)
 */

int __stdcall CFileOpenPickerUIInternal::add_CurrentLocationRequested(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = CFileOpenPickerUIInternal::_EnsureViewSinkRegistered((CFileOpenPickerUIInternal *)&a1[-2]);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 32,
             a2,
             a3);
  return result;
}
