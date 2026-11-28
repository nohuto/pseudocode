/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C006FD0C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C002FC64 (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006CAB4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(char *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterface; // rax

  v3 = a3;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && a3 == 1 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
      {
        IppDereferenceLocalAddress(AddressOnInterface);
        AddressOnInterface = 0LL;
      }
      if ( AddressOnInterface )
      {
        v3 = *(_DWORD *)(AddressOnInterface + 24);
        IppDereferenceLocalAddress(AddressOnInterface);
      }
    }
  }
  return v3;
}
