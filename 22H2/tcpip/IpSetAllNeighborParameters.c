/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C0160150
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0029E10 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C002A794 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C002A970 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0061738 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C0098498 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppResetNeighbors @ 0x1C0160F64 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0161050 (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 *a1)
{
  unsigned int v1; // r15d
  _QWORD *v2; // r14
  _OWORD *v3; // r13
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v9; // rdx
  _OWORD *v10; // r12
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rax
  __int64 *v14; // rsi
  __int64 *InterfaceForThread; // rax
  __int64 *v16; // rdi
  __int64 *i; // r8
  volatile signed __int32 *NextInterfaceForThread; // rsi
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int128 v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h]
  _OWORD v22[2]; // [rsp+40h] [rbp-30h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v2 = (_QWORD *)a1[2];
  v3 = (_OWORD *)a1[4];
  v21 = 0LL;
  v4 = 0;
  v6 = *a1;
  v20 = 0LL;
  memset(v22, 0, sizeof(v22));
  v7 = *(_QWORD *)(v6 + 32);
  if ( *((_DWORD *)a1 + 13) )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(v7, (__int64)&v20);
  if ( v1 != 4 )
  {
LABEL_6:
    v10 = v22;
    if ( *((_DWORD *)a1 + 10) )
      v10 = v3;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
    v12 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    if ( IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v20, 1) )
    {
      v4 = IppSetAllNeighborParametersHelper(v12, v2 + 2, v10, v1);
      goto LABEL_27;
    }
    goto LABEL_25;
  }
  v9 = *((unsigned int *)a1 + 6);
  if ( v9 == *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_6;
  }
  if ( (_DWORD)v9 != 16 )
  {
    if ( (_DWORD)v9 == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread(v7, &v20, 1, (__int64)v2);
      v16 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface(v16);
    }
    else
    {
      if ( (_DWORD)v9 )
        return 3221225485LL;
      for ( i = 0LL; ; i = &v19 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v20, i);
        if ( !NextInterfaceForThread )
          break;
        v19 = *((_QWORD *)NextInterfaceForThread + 2);
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
      }
    }
    return 0LL;
  }
  v13 = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
  v12 = v13;
  if ( !v13 )
    return 3221226021LL;
  v14 = (__int64 *)*((_QWORD *)v13 + 1);
  if ( !IppIsCompartmentAccessibleByThread(*v14, &v20, 1) )
  {
LABEL_25:
    v4 = -1073741275;
    goto LABEL_27;
  }
  IppResetNeighbors(v14, v12);
LABEL_27:
  IppDereferenceSubInterface((PVOID)v12);
  return v4;
}
