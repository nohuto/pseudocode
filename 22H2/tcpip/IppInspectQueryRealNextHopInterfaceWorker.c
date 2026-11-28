/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0151310
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01241DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0151010 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  PVOID v6; // rbx
  struct _IO_WORKITEM *v7; // rcx
  struct _IO_WORKITEM *v8; // rbx
  bool v9; // zf
  _DWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  _DWORD *v13; // rcx
  void *v14; // rcx
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v16 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v16,
         1);
  v5 = (__int64)Context[4];
  v6 = Contexta;
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( v6 )
    IppDereferenceInterface(v6);
  v7 = Context[2];
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v7);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v7);
    }
  }
  v8 = Context[3];
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 20) == 0;
    *((_DWORD *)v8 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v9 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 20, 0xFFFFFFFF) == 1 )
    {
      v10 = (_DWORD *)*((_QWORD *)v8 + 20);
      if ( v10 )
      {
        v11 = *((_DWORD *)v8 + 38);
        if ( v11 )
        {
          v12 = *((_QWORD *)v8 + 20);
          if ( !*((_BYTE *)v8 + 72) && !v10[29] && v11 > v10[30] )
          {
            --v10[33];
            v12 = *((_QWORD *)v8 + 20);
          }
          --*(_DWORD *)(v12 + 124);
          v10 = (_DWORD *)*((_QWORD *)v8 + 20);
        }
        IppDereferenceRoute((__int64)v10);
        *((_QWORD *)v8 + 20) = 0LL;
      }
      v13 = (_DWORD *)*((_QWORD *)v8 + 21);
      if ( v13 )
      {
        if ( *v13 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v13);
        }
        else if ( *v13 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v13);
        }
        *((_QWORD *)v8 + 21) = 0LL;
      }
      if ( *(_QWORD *)v8 )
        IppDereferenceLocalAddress(*(_QWORD *)v8);
      v14 = (void *)*((_QWORD *)v8 + 22);
      if ( v14 )
        ExFreePoolWithTag(v14, 0x676E7049u);
      FsbFree(v8);
    }
  }
  ExFreePoolWithTag(Context, 0);
}
