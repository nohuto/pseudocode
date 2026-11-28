/*
 * XREFs of ?add_LocationReset@CFileSavePickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1031C260 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage.c)
 *     ?_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AAEJXZ @ 0x1031CCD3 (-_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AAEJXZ.c)
 */

int __stdcall CFileSavePickerUIInternal::add_LocationReset(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = CFileSavePickerUIInternal::_EnsureViewSinkRegistered((CFileSavePickerUIInternal *)&a1[-2]);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 15,
             a2,
             a3);
  return result;
}
