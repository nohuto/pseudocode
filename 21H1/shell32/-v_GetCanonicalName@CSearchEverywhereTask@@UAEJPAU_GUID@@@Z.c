/*
 * XREFs of ?v_GetCanonicalName@CSearchEverywhereTask@@UAEJPAU_GUID@@@Z @ 0x69970520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CSearchEverywhereTask::v_GetCanonicalName(CSearchEverywhereTask *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_SeachEverywhereCommand;
  return result;
}
