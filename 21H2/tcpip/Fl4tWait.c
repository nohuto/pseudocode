/*
 * XREFs of Fl4tWait @ 0x1C01A7FC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0201F40 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0201F40);
    return FlpDereferenceDriver();
  }
  return result;
}
