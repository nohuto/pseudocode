/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x18036EA84
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036E3B0 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x18036E92C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18000CD3C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18036DEDC (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1803F9788 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // edi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // ecx
  double v6; // xmm6_8
  double v7; // xmm0_8
  struct DirectUI::Value *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 118) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v12 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v12);
    v12 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x159u);
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    v8 = (struct DirectUI::Value *)*((_QWORD *)this + ((fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5) + 57);
    v9 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    v1 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, v8);
    CValuePtr::Release(&v12);
  }
  return v1;
}
