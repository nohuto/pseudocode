/*
 * XREFs of ?SetInitialExpand@CProperTreeHost@@QAEJ_N@Z @ 0x698E5EE0
 * Callers:
 *     ?LayoutInitialized@CProperTreeModuleInner@@UAGJXZ @ 0x698E5D80 (-LayoutInitialized@CProperTreeModuleInner@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CProperTreeHost::SetInitialExpand(CProperTreeHost *this, bool a2)
{
  struct DirectUI::Value *Bool; // eax
  DirectUI::Value *v4; // edi
  int v5; // esi

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return -2147024882;
  v5 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_698072BC, 1, Bool);
  DirectUI::Value::Release(v4);
  return v5;
}
