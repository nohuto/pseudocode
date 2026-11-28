/*
 * XREFs of ?add_FileNameChanged@CFileSavePickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031CD40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1031C182 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows.c)
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IAEJXZ @ 0x1031CC70 (-_EnsureSinkRegistered@CFileSavePickerUIBase@@IAEJXZ.c)
 */

int __stdcall CFileSavePickerUIBase::add_FileNameChanged(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int v3; // edi

  v3 = CFileSavePickerUIBase::_EnsureSinkRegistered((CFileSavePickerUIBase *)a1);
  if ( v3 >= 0 )
  {
    v3 = Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           a1 + 5,
           a2,
           a3);
    if ( v3 >= 0 )
      (*((void (__thiscall **)(_DWORD, RTL_SRWLOCK *))a1[1].Ptr + 6))(*((_DWORD *)a1[1].Ptr + 6), a1 + 1);
  }
  return v3;
}
