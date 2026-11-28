/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x180301DB0
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800F0B80 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800F0B90 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800F0BA0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800F0BB0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ @ 0x1800F0BC0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ @ 0x1800F0BD0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ @ 0x1800F0BE0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800F0BF0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
