/*
 * XREFs of ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x18009D808
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009C378 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CProperTreeHost::GetInitialExpand(CProperTreeHost *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805B3FF0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
