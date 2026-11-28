/*
 * XREFs of ?GetCanonicalName@CHistoryCommand@@UAGJPAU_GUID@@@Z @ 0x69970310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHistoryCommand::GetCanonicalName(CHistoryCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_History;
  return result;
}
