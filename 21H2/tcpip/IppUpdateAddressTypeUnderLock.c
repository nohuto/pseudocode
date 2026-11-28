/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C003646C
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00320EC (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00428C0 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterface; // rax

  v3 = a3;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && a3 == 1 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock();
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
