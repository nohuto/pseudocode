/*
 * XREFs of Fl6tWait @ 0x1C01A8480
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01FF630 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF630);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01FF840 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01FF840);
    return FlpDereferenceDriver();
  }
  return result;
}
