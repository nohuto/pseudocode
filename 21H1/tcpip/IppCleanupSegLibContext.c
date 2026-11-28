/*
 * XREFs of IppCleanupSegLibContext @ 0x1C016B090
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0202F88 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0202E98 )
  {
    ExFreePoolWithTag(qword_1C0202E98, 0);
    qword_1C0202E98 = 0LL;
  }
  if ( byte_1C0202EB0 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0202EB0 = 0;
  }
}
