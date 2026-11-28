/*
 * XREFs of ?GetInitialExpand@CProperTreeHost@@QAE_NXZ @ 0x698E5D51
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall CProperTreeHost::GetInitialExpand(CProperTreeHost *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_698072BC, 2, 0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
