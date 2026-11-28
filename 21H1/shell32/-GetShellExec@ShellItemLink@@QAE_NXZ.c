/*
 * XREFs of ?GetShellExec@ShellItemLink@@QAE_NXZ @ 0x69C2DF87
 * Callers:
 *     ?OnEvent@ShellItemLink@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C2E270 (-OnEvent@ShellItemLink@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall ShellItemLink::GetShellExec(ShellItemLink *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())ShellItemLink::ShellExecProp,
            2,
            0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
