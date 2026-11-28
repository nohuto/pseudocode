/*
 * XREFs of ?Save@CByValueOperationInterrupt@@WBA@AGJPAUIStream@@H@Z @ 0x699B10B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueOperationInterrupt::Save(int a1, IStream *a2, int a3)
{
  return CByValueOperationInterrupt::Save((CByValueOperationInterrupt *)(a1 - 16), a2, a3);
}
