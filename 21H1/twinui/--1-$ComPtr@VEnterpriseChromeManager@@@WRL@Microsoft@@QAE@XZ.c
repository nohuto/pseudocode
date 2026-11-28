/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QAE@XZ @ 0x1023A078
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@ABU_GUID@@PAPAX@Z @ 0x1023A416 (-EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicat.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCA60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCA60.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release(result);
  }
  return result;
}
