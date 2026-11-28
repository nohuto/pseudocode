/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C01B0610
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1C0259EB4 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
