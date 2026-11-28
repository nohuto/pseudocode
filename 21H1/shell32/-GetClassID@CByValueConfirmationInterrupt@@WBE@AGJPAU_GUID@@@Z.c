/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@WBE@AGJPAU_GUID@@@Z @ 0x699B0EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::GetClassID(int a1, struct _GUID *a2)
{
  return CByValueConfirmationInterrupt::GetClassID((CByValueConfirmationInterrupt *)(a1 - 20), a2);
}
