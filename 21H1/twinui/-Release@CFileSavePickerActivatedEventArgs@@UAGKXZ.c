/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@UAGKXZ @ 0x1030EA60
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W3AGKXZ @ 0x1015F590 (-Release@CFileOpenPickerActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7AGKXZ @ 0x1015F5A0 (-Release@CFileOpenPickerActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WBA@AGKXZ @ 0x1015F5B0 (-Release@CFileSavePickerActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WFA@AGKXZ @ 0x1015F5C0 (-Release@CFileSavePickerActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WFE@AGKXZ @ 0x1015F5D0 (-Release@CFileSavePickerActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WFI@AGKXZ @ 0x1015F5E0 (-Release@CFileSavePickerActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WFM@AGKXZ @ 0x1015F5F0 (-Release@CFileSavePickerActivatedEventArgs@@WFM@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WGA@AGKXZ @ 0x1015F600 (-Release@CFileSavePickerActivatedEventArgs@@WGA@AGKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WM@AGKXZ @ 0x1015F610 (-Release@CFileSavePickerActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFileSavePickerActivatedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
