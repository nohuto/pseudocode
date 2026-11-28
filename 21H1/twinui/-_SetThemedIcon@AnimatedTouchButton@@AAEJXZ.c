/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0 (-OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10405550 (-InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnkn.c)
 * Callees:
 *     _LoadIconWithScaleDown@20 @ 0x1019CB8A (_LoadIconWithScaleDown@20.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsContrastRatioAcceptable@@YG_NKKN@Z @ 0x103614ED (-IsContrastRatioAcceptable@@YG_NKKN@Z.c)
 *     ?GetARGBColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x103CCF0B (-GetARGBColorFromValue@@YGKPAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YGHPAVElement@DirectUI@@@Z @ 0x103E1C3F (-DUI_GetLocalHeight@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YGHPAVElement@DirectUI@@@Z @ 0x103E1C70 (-DUI_GetLocalWidth@@YGHPAVElement@DirectUI@@@Z.c)
 */

HRESULT __thiscall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  DirectUI::Value *Value; // edi
  unsigned int ARGBColorFromValue; // ecx
  unsigned __int16 v4; // ax
  const WCHAR *LocalHeight; // eax
  HRESULT IconWithScaleDown; // esi
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v8; // edi
  double v10; // [esp+8h] [ebp-24h]
  int pvParam; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+1Ch] [ebp-10h]
  DirectUI::Element *Descendent; // [esp+20h] [ebp-Ch]
  HINSTANCE hinst; // [esp+24h] [ebp-8h]
  HICON hIcon; // [esp+28h] [ebp-4h] BYREF

  v12 = 0;
  v13 = 0;
  pvParam = 12;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) && (v12 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp,
              2,
              0);
    ARGBColorFromValue = GetARGBColorFromValue((struct DirectUI::Value *)LODWORD(v10));
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor((void *)0x29);
    IsContrastRatioAcceptable(-1, ARGBColorFromValue, 4.5, v10);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  v4 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    return -2147023728;
  hinst = (HINSTANCE)DUI_GetLocalWidth((struct DirectUI::Element *)LODWORD(v10));
  LocalHeight = (const WCHAR *)DUI_GetLocalHeight((struct DirectUI::Element *)LODWORD(v10));
  IconWithScaleDown = LoadIconWithScaleDown(hinst, LocalHeight, (int)&hIcon, SLODWORD(v10), (HICON *)HIDWORD(v10));
  if ( IconWithScaleDown >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
    v8 = Graphic;
    if ( Graphic )
    {
      IconWithScaleDown = DirectUI::Element::SetValue(
                            Descendent,
                            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
                            1,
                            Graphic);
      DirectUI::Value::Release(v8);
    }
    else
    {
      IconWithScaleDown = -2147024882;
      DestroyIcon(hIcon);
    }
  }
  return IconWithScaleDown;
}
