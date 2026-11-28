/*
 * XREFs of ?_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803EF1A0
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803EDDF4 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_SetFontProperty(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v5 = this;
    Value = DirectUI::Element::GetValue(
              a2,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontProp,
              2,
              0LL);
    v5 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v5);
    v5 = v4;
    DirectUI::Element::SetValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontProp, 1, v4);
    CValuePtr::Release(&v5);
  }
}
