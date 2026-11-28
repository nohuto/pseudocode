/*
 * XREFs of PciCrashdumpFunctions_Dereference @ 0x1C0001AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PciCrashdumpFunctions_Dereference()
{
  _InterlockedDecrement(&PciCrashdumpFunctionsReferenceCount);
}
