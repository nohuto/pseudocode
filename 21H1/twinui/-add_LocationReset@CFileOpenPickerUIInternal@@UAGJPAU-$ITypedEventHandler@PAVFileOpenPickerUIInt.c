/*
 * XREFs of ?add_LocationReset@CFileOpenPickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x10317D51 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage.c)
 *     ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AAEJXZ @ 0x10319A08 (-_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AAEJXZ.c)
 */

int __stdcall CFileOpenPickerUIInternal::add_LocationReset(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = CFileOpenPickerUIInternal::_EnsureViewSinkRegistered((CFileOpenPickerUIInternal *)&a1[-2]);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 29,
             a2,
             a3);
  return result;
}
