/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C00617BC
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C005E14C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0161050 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00300EC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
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
