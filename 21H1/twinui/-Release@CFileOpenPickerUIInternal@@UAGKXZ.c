/*
 * XREFs of ?Release@CFileOpenPickerUIInternal@@UAGKXZ @ 0x1030EA80
 * Callers:
 *     ?Release@CFileSavePickerUIInternal@@W3AGKXZ @ 0x1015F650 (-Release@CFileSavePickerUIInternal@@W3AGKXZ.c)
 *     ?Release@CFileSavePickerUIInternal@@W7AGKXZ @ 0x1015F660 (-Release@CFileSavePickerUIInternal@@W7AGKXZ.c)
 *     ?Release@CFileOpenPickerUIInternal@@WBI@AGKXZ @ 0x1015F670 (-Release@CFileOpenPickerUIInternal@@WBI@AGKXZ.c)
 *     ?Release@CFileOpenPickerUIInternal@@WBM@AGKXZ @ 0x1015F680 (-Release@CFileOpenPickerUIInternal@@WBM@AGKXZ.c)
 *     ?Release@CFileOpenPickerUIInternal@@WM@AGKXZ @ 0x1015F690 (-Release@CFileOpenPickerUIInternal@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFileOpenPickerUIInternal::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::Release(this);
}
