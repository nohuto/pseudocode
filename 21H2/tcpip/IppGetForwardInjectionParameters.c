/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1C015F3DC
 * Callers:
 *     IppInspectInjectForward @ 0x1C015F680 (IppInspectInjectForward.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     IppRouteToDestination @ 0x1C00A2FC8 (IppRouteToDestination.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     IppGetNeighborFromPath @ 0x1C0158508 (IppGetNeighborFromPath.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015F038 (IppFindAnySubInterfaceOnInterface.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  int v9; // ebx
  KIRQL v10; // r13
  unsigned int v15; // eax
  char *v16; // rdi
  __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rcx
  char *v21; // rsi
  __int64 CompartmentById; // rax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 AnySubInterfaceOnInterface; // rax
  volatile signed __int32 *v25; // rbx
  unsigned int ScopeId; // eax
  __int64 NeighborFromPath; // rax

  v9 = 0;
  v10 = 0;
  if ( !a5 )
    v10 = KfRaiseIrql(2u);
  v15 = *(_DWORD *)(a2 + 24);
  v16 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (char *)a1 == Ipv4Global )
  {
    if ( v15 < 0x14 )
    {
LABEL_5:
      v9 = -1073741789;
      goto LABEL_30;
    }
    v17 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(char **)(v17 + 24);
    else
      v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( v15 < 0x28 )
      goto LABEL_5;
    v20 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v18 = *(char **)(v20 + 24);
    else
      v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v21 = &v18[v19];
  if ( *v16
    && *((_QWORD *)v16 + 1) == a1
    && *((_DWORD *)v16 + 4) == a3
    && *((_DWORD *)v16 + 5) == a4
    && !memcmp(v16 + 24, v21, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    goto LABEL_28;
  }
  IppClearForwardInjectionParametersAtDpc();
  *v16 = 1;
  *((_QWORD *)v16 + 1) = a1;
  *((_DWORD *)v16 + 4) = a3;
  *((_DWORD *)v16 + 5) = a4;
  memmove(v16 + 24, v21, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  CompartmentById = IppFindCompartmentById(a1, a3);
  *((_QWORD *)v16 + 5) = CompartmentById;
  if ( !CompartmentById )
  {
    v9 = -1073741275;
    goto LABEL_30;
  }
  InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a4);
  *((_QWORD *)v16 + 6) = InterfaceByIndex;
  if ( !InterfaceByIndex )
    goto LABEL_23;
  AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
  *((_QWORD *)v16 + 7) = AnySubInterfaceOnInterface;
  if ( !AnySubInterfaceOnInterface )
  {
    v9 = -1073741252;
    goto LABEL_30;
  }
  v25 = (volatile signed __int32 *)*((_QWORD *)v16 + 6);
  ScopeId = IppGetScopeId((__int64)v25, (__int64)v21);
  v9 = IppRouteToDestination(*((_QWORD *)v16 + 5), v21, ScopeId, v25, 0LL, (char **)v16 + 8);
  if ( v9 >= 0 )
  {
    NeighborFromPath = IppGetNeighborFromPath(*((__int64 **)v16 + 8));
    *((_QWORD *)v16 + 9) = NeighborFromPath;
    if ( !NeighborFromPath )
    {
LABEL_23:
      v9 = -1073741811;
      goto LABEL_30;
    }
LABEL_28:
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 5) + 32LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 6) + 152LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 7) + 4LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 9) + 4LL));
    *a6 = *((_QWORD *)v16 + 5);
    *a7 = *((_QWORD *)v16 + 6);
    *a8 = *((_QWORD *)v16 + 7);
    *a9 = *((_QWORD *)v16 + 9);
    if ( a5 )
      return (unsigned int)v9;
  }
LABEL_30:
  IppClearForwardInjectionParametersAtDpc();
  if ( !a5 )
    KeLowerIrql(v10);
  return (unsigned int)v9;
}
