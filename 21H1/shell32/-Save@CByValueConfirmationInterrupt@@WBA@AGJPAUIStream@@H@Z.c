/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@WBA@AGJPAUIStream@@H@Z @ 0x699B10A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::Save(int a1, struct IStream *a2, int a3)
{
  return CByValueConfirmationInterrupt::Save((CByValueConfirmationInterrupt *)(a1 - 16), a2, a3);
}
