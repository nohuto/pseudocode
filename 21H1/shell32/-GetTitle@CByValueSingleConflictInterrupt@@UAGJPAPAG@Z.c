/*
 * XREFs of ?GetTitle@CByValueSingleConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2750
 * Callers:
 *     ?GetTitle@CByValueSingleConflictInterrupt@@WCM@AGJPAPAG@Z @ 0x699B0F40 (-GetTitle@CByValueSingleConflictInterrupt@@WCM@AGJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CByValueSingleConflictInterrupt::GetTitle(CByValueSingleConflictInterrupt *this, unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetTitle(this, a2);
}
