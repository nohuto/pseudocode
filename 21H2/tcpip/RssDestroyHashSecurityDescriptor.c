/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0236C14
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x1C025F024 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x1C025F270 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
