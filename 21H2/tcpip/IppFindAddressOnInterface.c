/*
 * XREFs of IppFindAddressOnInterface @ 0x1C01523F0
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C0152420 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C018A580 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C940 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0191420 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019A530 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0037FC4 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
