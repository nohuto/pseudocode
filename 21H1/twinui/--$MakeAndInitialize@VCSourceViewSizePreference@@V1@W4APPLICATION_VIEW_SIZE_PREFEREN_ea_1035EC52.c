/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x1035EC52
 * Callers:
 *     ?_LaunchPrivacyPolicy@SettingsController@@AAEXXZ @ 0x1035FE68 (-_LaunchPrivacyPolicy@SettingsController@@AAEXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AAEXXZ @ 0x1035FEF9 (-_LaunchRateAndReview@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x101A27F5 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHW.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
        int *a1,
        _DWORD *a2,
        int *a3,
        _DWORD *a4)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
           a3,
           a1,
           a2,
           a4);
}
