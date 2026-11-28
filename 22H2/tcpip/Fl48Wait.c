/*
 * XREFs of Fl48Wait @ 0x1C01A6370
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C0200C90 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200C90);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0200EA0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200EA0);
    return FlpDereferenceDriver();
  }
  return result;
}
