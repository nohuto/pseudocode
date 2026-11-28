/*
 * XREFs of ?GetFlags@CByValueConfirmationInterrupt@@WCM@AGJPAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x699B0F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::GetFlags(int a1, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  return CConfirmationInterrupt::GetFlags((CConfirmationInterrupt *)(a1 - 44), a2);
}
