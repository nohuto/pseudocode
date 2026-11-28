/*
 * XREFs of ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0
 * Callers:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SGJIPBGPAPAVElement@DirectUI@@@Z @ 0x1036531C (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SGJIPBGPAPAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CActionWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x10402040 (-CreateElement@CActionWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ??$HNewAndZero@VSettingsButton@@@DirectUI@@YGPAVSettingsButton@@XZ @ 0x1035E638 (--$HNewAndZero@VSettingsButton@@@DirectUI@@YGPAVSettingsButton@@XZ.c)
 *     ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YGJPBGPAVSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x1035E675 (--$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YGJPBGPAVSettingsButton@@PAVEle.c)
 *     ?_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x1035EA28 (-_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z.c)
 */

int __userpurge SettingsButton::Create@<eax>(
        const unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        struct IPopupBase *a3,
        struct ICommandInvoker *a4,
        struct IPopupBase *a5,
        struct ICommandInvoker *a6,
        struct DirectUI::Element *a7,
        unsigned int *a8,
        struct DirectUI::Element **a9)
{
  DirectUI::TouchButton *v9; // eax
  struct DirectUI::Element *v10; // esi
  int Substitute; // edi
  int v12; // ecx

  *(_DWORD *)a7 = 0;
  v9 = DirectUI::HNewAndZero<SettingsButton>();
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  Substitute = DirectUI::TouchButton::Initialize(v9, 0xBu, 0, 0);
  if ( Substitute >= 0 )
  {
    Substitute = SettingsPane_ParserCreateSubstituteElement<SettingsButton>(v12, v10, v12, v12);
    if ( Substitute >= 0 )
    {
      Substitute = SettingsButton::_InitItem(v10, a2, a1, a3, a4);
      if ( Substitute >= 0 )
      {
        *(_DWORD *)a7 = element_cast<FlowUIBase>(v10);
        v10 = 0;
      }
    }
  }
  if ( v10 )
    DirectUI::Element::Destroy(v10, 1);
  return Substitute;
}
