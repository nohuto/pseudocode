/*
 * XREFs of ?_SetFontProperty@CTransportControlsElement@@AAEXPAVElement@DirectUI@@@Z @ 0x103C4FD1
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C (-LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTransportControlsElement::_SetFontProperty(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Value *Value; // ebx

  if ( a2 )
  {
    Value = DirectUI::Element::GetValue(
              a2,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::FontProp,
              2,
              0);
    DirectUI::Element::SetValue(
      a2,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::FontProp,
      1,
      Value);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
}
