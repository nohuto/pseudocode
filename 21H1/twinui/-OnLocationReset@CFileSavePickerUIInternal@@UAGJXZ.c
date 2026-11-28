/*
 * XREFs of ?OnLocationReset@CFileSavePickerUIInternal@@UAGJXZ @ 0x1031C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031B165 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers.c)
 *     ??0?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QAE@PAVCFileSavePickerUIInternal@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031B77E (--0-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 */

int __stdcall CFileSavePickerUIInternal::OnLocationReset(CFileSavePickerUIInternal *this)
{
  int v2[3]; // [esp-10h] [ebp-14h] BYREF
  int v3; // [esp-4h] [ebp-8h]
  int *v4; // [esp+0h] [ebp-4h]

  v3 = 0;
  v4 = v2;
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
    v2,
    (_DWORD **)this - 3,
    (int)v2);
  return STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>>(
           0,
           1,
           v2[0],
           v2[1],
           v2[2],
           v3);
}
