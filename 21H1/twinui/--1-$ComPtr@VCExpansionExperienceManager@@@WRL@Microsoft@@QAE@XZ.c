/*
 * XREFs of ??1?$ComPtr@VCExpansionExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x1025749E
 * Callers:
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x100F519E (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6F30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperie.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CExpansionExperienceManager>::~ComPtr<CExpansionExperienceManager>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release(result);
  }
  return result;
}
