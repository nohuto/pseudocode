/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C009DDF0
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C0257130 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
