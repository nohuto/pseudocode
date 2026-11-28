/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@W3AGJPAU_GUID@@@Z @ 0x699B0EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::GetClassID(int a1, struct _GUID *a2)
{
  return CByValueConfirmationInterrupt::GetClassID((CByValueConfirmationInterrupt *)(a1 - 4), a2);
}
