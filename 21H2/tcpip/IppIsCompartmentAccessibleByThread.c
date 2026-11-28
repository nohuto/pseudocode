/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C00356D8
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0032180 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0034F50 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C007D0B0 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C0089780 (IppGetNextCompartment.c)
 *     IppFindInterfaceForThread @ 0x1C009A348 (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3060 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015512C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01619C0 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C01689F0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169BE0 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176030 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176C38 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196920 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C003B644 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, __int128 *a2, char a3)
{
  __int128 *v4; // rbx
  int v6; // edx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v4 = a2;
  v9 = 0LL;
  if ( !a2 )
  {
    v4 = &v9;
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), &v9);
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)(a1 + 4);
  if ( !v8 )
    v8 = *((_QWORD *)v4 + 2) - *(_QWORD *)(a1 + 12);
  return !v8 || *(_DWORD *)v4 == -1 && v6 == 1;
}
