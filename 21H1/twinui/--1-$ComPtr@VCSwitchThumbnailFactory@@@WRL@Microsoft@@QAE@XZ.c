/*
 * XREFs of ??1?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@QAE@XZ @ 0x1022B056
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAPAUISwitchThumbnailFactory@@@Z @ 0x100D5BC0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTE.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __thiscall Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::~ComPtr<CSwitchThumbnailFactory>(
        CSwitchThumbnailFactory **this)
{
  return Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(this);
}
