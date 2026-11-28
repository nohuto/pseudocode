/*
 * XREFs of ?GetCanonicalName@CTopViewSubCommand@@UAGJPAU_GUID@@@Z @ 0x69971490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewSubCommand::GetCanonicalName(CTopViewSubCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 24);
  return result;
}
