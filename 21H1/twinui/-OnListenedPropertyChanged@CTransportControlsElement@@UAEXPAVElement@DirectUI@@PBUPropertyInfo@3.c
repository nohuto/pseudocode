/*
 * XREFs of ?OnListenedPropertyChanged@CTransportControlsElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C4700
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06 (-_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __thiscall CTransportControlsElement::OnListenedPropertyChanged(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  int v9; // [esp+0h] [ebp-4h]
  int v10; // [esp+0h] [ebp-4h]
  int v11; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]
  const struct DirectUI::PropertyInfo *savedregsa; // [esp+4h] [ebp+0h]

  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp(v9);
  if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v10, savedregs)
    || (v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp(),
        DirectUI::PropNotify::IsEqual(a4, (int)a3, v8, v11, savedregsa)) )
  {
    CTransportControlsElement::_LoadButtonGlyph(this, a2, 4);
  }
}
