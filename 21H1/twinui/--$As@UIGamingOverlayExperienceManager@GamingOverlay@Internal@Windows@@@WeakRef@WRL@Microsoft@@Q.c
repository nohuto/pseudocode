/*
 * XREFs of ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10278065
 * Callers:
 *     _lambda_cc9727e7020572112e021839dee94128_::operator() @ 0x1013E533 (_lambda_cc9727e7020572112e021839dee94128_--operator().c)
 *     ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QAEXH@Z @ 0x102794F5 (-HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 */

int __thiscall Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &_GUID_c44450f0_731e_4fdb_95fe_d031838a5b14, a2);
}
