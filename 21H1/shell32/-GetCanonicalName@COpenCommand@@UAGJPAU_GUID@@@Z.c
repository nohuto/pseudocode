/*
 * XREFs of ?GetCanonicalName@COpenCommand@@UAGJPAU_GUID@@@Z @ 0x69970330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenCommand::GetCanonicalName(COpenCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_OpenRibbon;
  return result;
}
