/*
 * XREFs of Fl68Wait @ 0x1C01A7B40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C02008F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02008F0);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
