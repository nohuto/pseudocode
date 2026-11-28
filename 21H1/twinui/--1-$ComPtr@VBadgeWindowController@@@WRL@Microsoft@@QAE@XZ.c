/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QAE@XZ @ 0x1023C40C
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeMana.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023E1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBad_ea_1023E1F0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(result);
  }
  return result;
}
