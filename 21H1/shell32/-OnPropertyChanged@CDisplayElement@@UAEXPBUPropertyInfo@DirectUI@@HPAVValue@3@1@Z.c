/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698BE850
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IAEXPAVValue@DirectUI@@@Z @ 0x698BE8D9 (-_SetThemeOnControl@CDisplayElement@@IAEXPAVValue@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x69BE9079 (-UpdatePropertyFontFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall CDisplayElement::OnPropertyChanged(
        CDisplayElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // eax
  struct IPropertyControlBase *v7; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v8; // [esp+4h] [ebp-8h]

  if ( *((_DWORD *)this + 36) )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_69801A94 && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl(this, a5);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseFocusedProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3
           && !*((_DWORD *)this + 35) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      InvalidateGadget(DisplayNode);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::DirectionProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3
           || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      UpdatePropertyPosFlagsFromElement(v7, v8);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontStyleProp()
           && (*((_DWORD *)a2 + 1) & 3) == a3 )
    {
      UpdatePropertyFontFlagsFromElement(v7, v8);
    }
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
