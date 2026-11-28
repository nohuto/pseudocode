/*
 * XREFs of ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x103AB0AC
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10114EA0 (-CreateInstance@SttExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSttExperienceManager@@@Z @ 0x10114F79 (--$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSttExperienceM.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10114F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10114F10.c)
 */

int __thiscall Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
