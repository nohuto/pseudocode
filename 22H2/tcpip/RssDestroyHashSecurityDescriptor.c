/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C0235A84
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x1C025E024 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x1C025E270 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
