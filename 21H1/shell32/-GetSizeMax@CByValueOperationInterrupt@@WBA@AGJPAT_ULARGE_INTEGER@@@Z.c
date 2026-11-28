/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B0F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueOperationInterrupt::GetSizeMax(int a1, union _ULARGE_INTEGER *a2)
{
  return CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)(a1 - 16), a2);
}
