/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PAUIWeakReference@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QAPAUIWeakReference@@@Z @ 0x100F7D17 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PAUIWeakReference@@@Details@WRL@Microsof.c)
 *     ??0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ @ 0x101014B1 (--0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101133EC (--$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 *     ??$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCJsonSerializer@@@Z @ 0x101F2FB0 (--$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCJsonSerializer@@@Z.c)
 *     ??0CAuthenticationManager@@QAE@XZ @ 0x10200CA4 (--0CAuthenticationManager@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateFile@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x10202FEA (--$MakeAndInitialize@VCTemplateFile@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVC.c)
 *     ??0CTemplateCacheEntry@CTemplateDownloader@@QAE@XZ @ 0x102031F1 (--0CTemplateCacheEntry@CTemplateDownloader@@QAE@XZ.c)
 *     ??0CTemplateDownloadTask@@QAE@XZ @ 0x10203219 (--0CTemplateDownloadTask@@QAE@XZ.c)
 *     ??0CTemplateDownloader@@QAE@XZ @ 0x1020324D (--0CTemplateDownloader@@QAE@XZ.c)
 *     ??0CImpressionData@@QAE@XZ @ 0x10210916 (--0CImpressionData@@QAE@XZ.c)
 *     ??0CSettingsManager@@QAE@XZ @ 0x10212157 (--0CSettingsManager@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AAPAUIClickNote@@@Details@WRL@Microsoft@@YGJPAPAVPenEventsAdapter@@AAPAUIClickNote@@@Z @ 0x10352492 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AAPAUIClickNote@@@Details@WRL@Microsoft@@YGJPAPAVPenE.c)
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@@YGJPAPAVPenSignalSourceAdapter@@AAPAUIPenSignalManager@@@Z @ 0x10354E3E (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103CF4D3 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCHistoryItem@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x103DE970 (--$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCH.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
