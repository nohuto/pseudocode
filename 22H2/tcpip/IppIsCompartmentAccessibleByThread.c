/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C0061738
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C005E1E0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0060FB0 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C007D260 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C0088060 (IppGetNextCompartment.c)
 *     IppFindInterfaceForThread @ 0x1C0098498 (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A1000 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01538BC (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0160150 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0167180 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0168370 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01747C0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01753C8 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0194EA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C002A794 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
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
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), (__int64)&v9);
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
