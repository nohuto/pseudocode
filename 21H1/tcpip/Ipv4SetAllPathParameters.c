/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C018CB10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C006FC88 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C008EC28 (IppFindInterfaceForThread.c)
 *     IppFindInterfaceByLuid @ 0x1C008EC80 (IppFindInterfaceByLuid.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppFindAddressOnInterface @ 0x1C0152648 (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C01563E8 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  _LIST_ENTRY *v2; // rbp
  void *v3; // r12
  _LIST_ENTRY *v4; // rsi
  char *v5; // r15
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r14
  int *v9; // r13
  __int64 result; // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v12; // eax
  const void *v13; // rdi
  __int64 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v17; // eax
  char *v18; // rdx
  __int64 *v19; // rdi
  _DWORD *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rax
  _DWORD *v23; // rcx
  void *v24; // rcx
  char *v25; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(int **)(a1 + 32);
  if ( v7 < 0 )
    return 3221225485LL;
  if ( v7 <= 1 )
    return 3221225474LL;
  if ( v7 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv4Global, 0LL, 1, v8 + 8);
      v4 = (_LIST_ENTRY *)InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *(_DWORD *)v8 && *(_DWORD *)v8 != *(_DWORD *)*InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, v8 + 20),
            (v2 = (_LIST_ENTRY *)AddressOnInterface) == 0LL)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v6 = -1073741275;
LABEL_58:
        if ( v4 )
          IppDereferenceInterface(v4);
        if ( v2 )
          IppDereferenceLocalAddress((__int64)v2);
        return v6;
      }
      ScopeId = IppGetScopeId((__int64)v4, v8 + 16);
      v17 = IppFindOrCreatePath(
              (__int64)v4->Flink,
              (void *)(v8 + 16),
              ScopeId,
              (volatile signed __int32 *)v4,
              (__int64)v2,
              &v25);
      v5 = v25;
      v6 = v17;
      if ( v17 >= 0 )
        v6 = IppAddOrRemoveBandwidthListeners((__int64)v25, (__int64)(v25 + 128), *v9, v9[1]);
    }
    else
    {
      v6 = -1073741811;
    }
    if ( !v5 )
      goto LABEL_58;
    v18 = v25;
    *((_DWORD *)v25 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v18 + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 20, 0xFFFFFFFF) != 1 )
      goto LABEL_58;
    v19 = (__int64 *)v25;
    v20 = (_DWORD *)*((_QWORD *)v25 + 20);
    if ( v20 )
    {
      v21 = *((_DWORD *)v25 + 38);
      if ( v21 )
      {
        v22 = *((_QWORD *)v25 + 20);
        if ( !v25[72] && !v20[29] && v21 > v20[30] )
        {
          --v20[33];
          v22 = v19[20];
        }
        --*(_DWORD *)(v22 + 124);
        v20 = (_DWORD *)v19[20];
      }
      IppDereferenceRoute((__int64)v20);
      v19[20] = 0LL;
    }
    v23 = (_DWORD *)v19[21];
    if ( v23 )
    {
      if ( *v23 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
      else if ( *v23 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v23);
      }
      v19[21] = 0LL;
    }
    if ( *v19 )
      IppDereferenceLocalAddress(*v19);
    v24 = (void *)v19[22];
    if ( v24 )
      ExFreePoolWithTag(v24, 0x676E7049u);
    FsbFree(v19);
LABEL_56:
    if ( v3 )
      IppDereferenceCompartment(v3);
    goto LABEL_58;
  }
  if ( v7 == 3 )
    return 3221225474LL;
  if ( v7 != 4 )
  {
    if ( v7 <= 5 || v7 > 7 )
      return 3221225485LL;
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = IppFindCompartmentById((__int64)Ipv4Global, *(_DWORD *)v8);
  v3 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)Ipv4Global, (_QWORD *)(v8 + 8)),
            (v4 = (_LIST_ENTRY *)InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v3 )
      {
        v12 = *(_DWORD *)(a1 + 24);
        v13 = (const void *)(v8 + 16);
        if ( v12 < 0x14 )
          v13 = 0LL;
        if ( v12 < 0x18 || (v2 = (_LIST_ENTRY *)IppFindAddressOnInterface((__int64)v4, v8 + 20)) != 0LL )
          IppFlushPaths((__int64)v3, v4, v13, v2, 0);
      }
    }
    goto LABEL_56;
  }
  return result;
}
