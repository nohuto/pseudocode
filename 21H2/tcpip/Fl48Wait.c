/*
 * XREFs of Fl48Wait @ 0x1C01A7E10
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C0201C90 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201C90);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0201EA0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201EA0);
    return FlpDereferenceDriver();
  }
  return result;
}
