/*
 * XREFs of Fl4lWait @ 0x1C01A9070
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C0201100 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201100);
    return FlpDereferenceDriver();
  }
  return result;
}
