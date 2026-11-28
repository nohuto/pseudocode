/*
 * XREFs of ?add_TargetFileRequested@CFileSavePickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1031C1F1 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Sto_ea_1031C1F1.c)
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IAEJXZ @ 0x1031CC70 (-_EnsureSinkRegistered@CFileSavePickerUIBase@@IAEJXZ.c)
 */

int __stdcall CFileSavePickerUIBase::add_TargetFileRequested(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = CFileSavePickerUIBase::_EnsureSinkRegistered((CFileSavePickerUIBase *)a1);
  if ( result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 8,
             a2,
             a3);
  return result;
}
