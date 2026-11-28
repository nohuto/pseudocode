/*
 * XREFs of Fl6tWait @ 0x1C01A69E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01FE5F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE5F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FE800 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FE800);
    return FlpDereferenceDriver();
  }
  return result;
}
