/*
 * XREFs of IppFindAddressOnInterface @ 0x1C0152648
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C0152678 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C018A4D4 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C890 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0191300 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196280 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019A450 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x1C002E26C (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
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
