/*
 * XREFs of IppFindIpsClientInServiceChain @ 0x1C0170608
 * Callers:
 *     IpIpsProviderQueryNextHopInformation @ 0x1C016F5F0 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016FCB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170864 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0172788 (IppRemoveIpsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
