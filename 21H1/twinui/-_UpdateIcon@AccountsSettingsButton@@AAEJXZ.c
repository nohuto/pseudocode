/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103616B0 (-OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z @ 0x10361A73 (-_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsContrastRatioAcceptable@@YG_NKKN@Z @ 0x103614ED (-IsContrastRatioAcceptable@@YG_NKKN@Z.c)
 *     ?GetARGBColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x103CCF0B (-GetARGBColorFromValue@@YGKPAVValue@DirectUI@@@Z.c)
 */

int __usercall AccountsSettingsButton::_UpdateIcon@<eax>(
        AccountsSettingsButton *this@<ecx>,
        struct DirectUI::Value *a2@<ebx>)
{
  int v3; // esi
  DirectUI::Value *Value; // ebx
  unsigned int ARGBColorFromValue; // ecx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  struct DirectUI::Value *v9; // [esp+4h] [ebp-10h]
  double v10; // [esp+8h] [ebp-Ch]

  v3 = 0;
  if ( *((_DWORD *)this + 78) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp,
              2,
              0);
    ARGBColorFromValue = GetARGBColorFromValue(a2);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor((void *)0x159);
    v9 = (struct DirectUI::Value *)*((_DWORD *)this + !IsContrastRatioAcceptable(-1, ARGBColorFromValue, 4.5, v10) + 76);
    v6 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v3 = DirectUI::Element::SetValue(
           Descendent,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
           1,
           v9);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  return v3;
}
