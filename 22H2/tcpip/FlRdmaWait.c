/*
 * XREFs of FlRdmaWait @ 0x1C01A88F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01FF070 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF070);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FF280 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF280);
    return FlpDereferenceDriver();
  }
  return result;
}
