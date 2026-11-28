/*
 * XREFs of Fl48Wait @ 0x1C01A7CF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C0200BA0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200BA0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0200DB0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200DB0);
    return FlpDereferenceDriver();
  }
  return result;
}
