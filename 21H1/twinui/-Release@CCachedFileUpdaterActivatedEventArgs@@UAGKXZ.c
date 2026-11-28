/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UAGKXZ @ 0x1030EA40
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W3AGKXZ @ 0x1015F4E0 (-Release@CCachedFileUpdaterActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7AGKXZ @ 0x1015F4F0 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@AGKXZ @ 0x1015F500 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WFA@AGKXZ @ 0x1015F510 (-Release@CCachedFileUpdaterActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WFE@AGKXZ @ 0x1015F520 (-Release@CCachedFileUpdaterActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WFI@AGKXZ @ 0x1015F530 (-Release@CCachedFileUpdaterActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WFM@AGKXZ @ 0x1015F540 (-Release@CCachedFileUpdaterActivatedEventArgs@@WFM@AGKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WM@AGKXZ @ 0x1015F550 (-Release@CCachedFileUpdaterActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCachedFileUpdaterActivatedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
