/*
 * XREFs of ?GetTopMargin@CProperTreeHost@@QAEHXZ @ 0x698F838D
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CProperTreeHost::GetTopMargin(CProperTreeHost *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6980A9EC, 2, 0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
