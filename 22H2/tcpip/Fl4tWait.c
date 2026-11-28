/*
 * XREFs of Fl4tWait @ 0x1C01A6520
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0200F40 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0200F40);
    return FlpDereferenceDriver();
  }
  return result;
}
