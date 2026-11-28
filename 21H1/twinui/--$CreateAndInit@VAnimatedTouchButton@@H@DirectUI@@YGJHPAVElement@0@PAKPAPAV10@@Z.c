/*
 * XREFs of ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103765CB
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377CD0 (-CreateInstance@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAni.c)
 * Callees:
 *     ??$HNewAndZero@VAnimatedTouchButton@@@DirectUI@@YGPAVAnimatedTouchButton@@XZ @ 0x103768F2 (--$HNewAndZero@VAnimatedTouchButton@@@DirectUI@@YGPAVAnimatedTouchButton@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<AnimatedTouchButton,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::TouchButton *v5; // eax
  DirectUI::Element *v6; // esi
  int v7; // edi

  *a4 = 0;
  v5 = (DirectUI::TouchButton *)DirectUI::HNewAndZero<AnimatedTouchButton>();
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = DirectUI::TouchButton::Initialize(v5, 0, a2, a3);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a4 = v6;
  return v7;
}
