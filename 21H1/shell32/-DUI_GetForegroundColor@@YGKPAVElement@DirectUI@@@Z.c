/*
 * XREFs of ?DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z @ 0x698BF8F1
 * Callers:
 *     ?_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z @ 0x698BF7DC (-_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z @ 0x69BF3860 (-CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0 (-OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x698BF921 (-GetColorFromValue@@YGKPAVValue@DirectUI@@@Z.c)
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 */

unsigned int __thiscall DUI_GetForegroundColor(DirectUI::Element *this)
{
  unsigned int ColorFromValue; // esi
  struct DirectUI::Value *v3; // [esp+0h] [ebp-8h]
  struct DirectUI::Value *Value; // [esp+4h] [ebp-4h] BYREF

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp,
            2,
            0);
  ColorFromValue = GetColorFromValue(v3);
  CValuePtr::~CValuePtr((CValuePtr *)&Value);
  return ColorFromValue;
}
