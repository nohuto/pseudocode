/*
 * XREFs of ?GetFlags@CConfirmationInterrupt@@UAGJPAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x6996EAA0
 * Callers:
 *     ?GetFlags@CByValueConfirmationInterrupt@@WCM@AGJPAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x699B0F00 (-GetFlags@CByValueConfirmationInterrupt@@WCM@AGJPAW4OPERATION_INTERRUPT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CConfirmationInterrupt::GetFlags(CConfirmationInterrupt *this, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 7);
  return 0;
}
