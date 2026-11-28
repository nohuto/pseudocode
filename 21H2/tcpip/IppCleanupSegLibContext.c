/*
 * XREFs of IppCleanupSegLibContext @ 0x1C016B030
 * Callers:
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0204068 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0204098 )
  {
    ExFreePoolWithTag(qword_1C0204098, 0);
    qword_1C0204098 = 0LL;
  }
  if ( byte_1C02040B0 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C02040B0 = 0;
  }
}
