/*
 * XREFs of FlRdmaWait @ 0x1C01AA270
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01FEF90 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FEF90);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FF1A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF1A0);
    return FlpDereferenceDriver();
  }
  return result;
}
