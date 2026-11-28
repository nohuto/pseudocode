/*
 * XREFs of ?GetDescription@CByValueSingleConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD1FB0
 * Callers:
 *     ?GetDescription@CByValueSingleConflictInterrupt@@WCM@AGJPAPAG@Z @ 0x699B0EF0 (-GetDescription@CByValueSingleConflictInterrupt@@WCM@AGJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CByValueSingleConflictInterrupt::GetDescription(
        CByValueSingleConflictInterrupt *this,
        unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetDescription(this, a2);
}
