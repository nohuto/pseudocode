/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x18001DF24
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18001D5CC (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18001DC58 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18001EA10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18001EFF0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180020230 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180020F90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180021FE0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006D710 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800E79D4 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800E7E00 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_180214FA0[2 * a1 - 64]) != 0;
}
