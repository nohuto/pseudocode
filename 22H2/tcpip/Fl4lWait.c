/*
 * XREFs of Fl4lWait @ 0x1C01A76F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C02011F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02011F0);
    return FlpDereferenceDriver();
  }
  return result;
}
