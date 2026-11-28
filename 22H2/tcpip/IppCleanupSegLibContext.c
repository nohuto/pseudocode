/*
 * XREFs of IppCleanupSegLibContext @ 0x1C01697C0
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0203168 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0203078 )
  {
    ExFreePoolWithTag(qword_1C0203078, 0);
    qword_1C0203078 = 0LL;
  }
  if ( byte_1C0203090 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0203090 = 0;
  }
}
