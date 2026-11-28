/*
 * XREFs of ?SetContainerGuid@CAutoplayHandler@@UAGJABU_GUID@@@Z @ 0x69971FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::SetContainerGuid(struct _GUID *this, const struct _GUID *a2)
{
  int result; // eax

  result = 0;
  this[6] = *a2;
  return result;
}
