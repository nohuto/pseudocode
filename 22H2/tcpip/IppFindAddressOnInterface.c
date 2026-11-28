/*
 * XREFs of IppFindAddressOnInterface @ 0x1C0150B80
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C0150BB0 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0188B00 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C018AEC0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C018F9A0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C01948D0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0198A90 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x1C003007C (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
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
