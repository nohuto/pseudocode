/*
 * XREFs of Fl4tWait @ 0x1C01A7EA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0200E50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200E50);
    return FlpDereferenceDriver();
  }
  return result;
}
