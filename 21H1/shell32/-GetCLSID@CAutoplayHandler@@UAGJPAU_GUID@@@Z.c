/*
 * XREFs of ?GetCLSID@CAutoplayHandler@@UAGJPAU_GUID@@@Z @ 0x69971FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::GetCLSID(CAutoplayHandler *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 72);
  return result;
}
