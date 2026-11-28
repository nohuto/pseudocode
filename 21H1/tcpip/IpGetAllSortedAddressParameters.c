/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C0096CF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C006FC88 (IppIsCompartmentAccessibleByThread.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0096DD4 (IppCreateSortedAddressPairsEx.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  unsigned int *v1; // rbx
  void *v2; // rsi
  __int64 CompartmentById; // rax
  void *v4; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(unsigned int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( !Ipv6Global[0] )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)Ipv6Global, *v1);
  v4 = (void *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( *v1 && !IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1) )
  {
    SortedAddressPairs = -1073741275;
  }
  else
  {
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v4,
                           v1[3502],
                           (_DWORD)v2,
                           (int)v2 + 14000,
                           (__int64)(v1 + 1),
                           v1[3501],
                           (__int64)v2 + 14004,
                           (__int64)v2 + 18004);
  }
  IppDereferenceCompartment(v4);
  return SortedAddressPairs;
}
