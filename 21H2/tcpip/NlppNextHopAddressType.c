/*
 * XREFs of NlppNextHopAddressType @ 0x1C0101D1C
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0079F20 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0095C40 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009FEDC (UdpQueryOffloadSupport.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
    return (unsigned int)a1[6];
  if ( *a1 == 1701736521 )
    return (unsigned int)a1[9];
  return 3LL;
}
