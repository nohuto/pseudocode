/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C003B934
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0077598 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebp
  int v7; // esi
  _DWORD *InterfaceByIndex; // r14
  __int64 CompartmentById; // rax
  void *v11; // r15
  _DWORD *v12; // r14
  __int64 v13; // rax
  void *v14; // r15

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_14:
    v4 = v5;
LABEL_15:
    if ( v6 )
      return v4;
    goto LABEL_20;
  }
  InterfaceByIndex = 0LL;
  CompartmentById = IppFindCompartmentById(Ipv4Global, **a1);
  v11 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(CompartmentById, v3);
    IppDereferenceCompartment(v11);
  }
  if ( InterfaceByIndex )
  {
    v4 = InterfaceByIndex[14];
    v6 = 1;
    IppDereferenceInterface(InterfaceByIndex);
  }
  v12 = 0LL;
  v13 = IppFindCompartmentById(Ipv6Global, **a1);
  v14 = (void *)v13;
  if ( v13 )
  {
    v12 = (_DWORD *)IppFindInterfaceByIndex(v13, v3);
    IppDereferenceCompartment(v14);
  }
  if ( v12 )
  {
    v5 = v12[14];
    v7 = 1;
    IppDereferenceInterface(v12);
  }
  if ( v6 )
  {
    if ( !v7 )
      goto LABEL_15;
  }
  else if ( !v7 )
  {
LABEL_13:
    if ( v4 < v5 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( v6 )
    goto LABEL_13;
  v4 = v5;
LABEL_20:
  if ( !v7 )
    return *((unsigned int *)a1 + 14);
  return v4;
}
