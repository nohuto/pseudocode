/*
 * XREFs of ?GetButtonResponse@InterruptResponseButton3d@@QAE?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x69B1D4FF
 * Callers:
 *     ?OnEvent@InterruptResponseButton3d@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EC30 (-OnEvent@InterruptResponseButton3d@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall InterruptResponseButton3d::GetButtonResponse(DirectUI::Element *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())InterruptResponseButton3d::ButtonResponseProp,
            2,
            0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
