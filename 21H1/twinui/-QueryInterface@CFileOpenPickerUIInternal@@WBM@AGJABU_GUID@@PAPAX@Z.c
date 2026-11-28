/*
 * XREFs of ?QueryInterface@CFileOpenPickerUIInternal@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x1015F340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUIInternal::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::QueryInterface(
           a1 - 28,
           a2,
           a3);
}
