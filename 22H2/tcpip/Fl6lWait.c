/*
 * XREFs of Fl6lWait @ 0x1C01A77B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C02014A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02014A0);
    return FlpDereferenceDriver();
  }
  return result;
}
