/*
 * XREFs of ?GetResponse@InterruptButton@@QAE?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x69B1D7C8
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0 (-OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@InterruptButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EBB0 (-OnEvent@InterruptButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall InterruptButton::GetResponse(DirectUI::Element *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())InterruptButton::ResponseProp,
            2,
            0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
