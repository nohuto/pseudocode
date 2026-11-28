/*
 * XREFs of ?GetSizeMenu@CPreviewBackground@@QAE_NXZ @ 0x69BF31F6
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CPreviewBackground::GetSizeMenu(CPreviewBackground *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())CPreviewBackground::SizeMenuProp,
            2,
            0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
