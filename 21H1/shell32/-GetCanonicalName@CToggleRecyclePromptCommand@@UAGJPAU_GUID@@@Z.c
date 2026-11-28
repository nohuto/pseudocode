/*
 * XREFs of ?GetCanonicalName@CToggleRecyclePromptCommand@@UAGJPAU_GUID@@@Z @ 0x699703B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToggleRecyclePromptCommand::GetCanonicalName(CToggleRecyclePromptCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_TOGGLECONFIRMRECYCLE;
  return result;
}
