/*
 * XREFs of ?GetIids@CFileSavePickerUIInternal@@WBM@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerUIInternal::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::GetIids(
           a1 - 28,
           a2,
           a3);
}
