/*
 * XREFs of ?GetCanonicalName@CTopViewCommand@@UAGJPAU_GUID@@@Z @ 0x69971470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewCommand::GetCanonicalName(CTopViewCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_TopView;
  return result;
}
