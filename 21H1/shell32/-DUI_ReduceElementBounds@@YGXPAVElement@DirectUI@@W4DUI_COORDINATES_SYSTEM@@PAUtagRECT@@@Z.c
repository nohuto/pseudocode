/*
 * XREFs of ?DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF20CF
 * Callers:
 *     ?DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1CB1 (-DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DUI_ReduceBounds@@YGXPAUtagRECT@@PBU1@@Z @ 0x69CF2086 (-DUI_ReduceBounds@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF2182 (-DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT.c)
 */

void __thiscall DUI_ReduceElementBounds(DirectUI::Element *this, int *a2)
{
  DirectUI::Value *Value; // edi
  const unsigned __int16 *String; // eax
  int v5; // [esp-10h] [ebp-3Ch]
  DirectUI::Value *v6; // [esp+10h] [ebp-1Ch] BYREF
  tagRECT rc; // [esp+14h] [ebp-18h] BYREF

  DUI_ReduceRectByPaddingAndBorders(a2);
  if ( DirectUI::Element::HasContent(this) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
              2,
              0);
    v6 = Value;
    if ( DirectUI::Value::GetType(Value) )
    {
      String = DirectUI::Value::GetString(Value);
      if ( String )
      {
        if ( *String )
        {
          if ( DirectUI::Element::GetOverhang(this) )
          {
            v5 = (int)abs32(DirectUI::Element::GetFontSize(this)) / 6;
            SetRect(&rc, v5, 0, v5, 0);
            DUI_ReduceBounds(a2, &rc);
          }
        }
      }
    }
    CValuePtr::~CValuePtr(&v6);
  }
}
