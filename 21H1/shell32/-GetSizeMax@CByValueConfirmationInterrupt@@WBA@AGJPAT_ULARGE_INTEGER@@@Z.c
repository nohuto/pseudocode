/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B0F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::GetSizeMax(int a1, union _ULARGE_INTEGER *a2)
{
  return CByValueConfirmationInterrupt::GetSizeMax((CByValueConfirmationInterrupt *)(a1 - 16), a2);
}
