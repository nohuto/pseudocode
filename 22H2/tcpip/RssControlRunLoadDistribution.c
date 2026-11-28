/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C009BF40
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C0256130 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
