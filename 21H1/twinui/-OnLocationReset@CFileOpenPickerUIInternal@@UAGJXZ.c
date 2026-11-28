/*
 * XREFs of ?OnLocationReset@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031691F (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers.c)
 *     ??0?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QAE@PAVCFileOpenPickerUIInternal@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x10317219 (--0-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 */

int __stdcall CFileOpenPickerUIInternal::OnLocationReset(CFileOpenPickerUIInternal *this)
{
  int v2[3]; // [esp-10h] [ebp-14h] BYREF
  int v3; // [esp-4h] [ebp-8h]
  int *v4; // [esp+0h] [ebp-4h]

  v3 = 0;
  v4 = v2;
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>(
    v2,
    (_DWORD **)this - 3,
    (int)v2);
  return STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>>(
           0,
           1,
           v2[0],
           v2[1],
           v2[2],
           v3);
}
