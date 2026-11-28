/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C015AD90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015ABC0 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rax
  _DWORD *v7; // rcx
  void *v8; // rcx

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  *(_DWORD *)(v3 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(v3 + 80) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 80), 0xFFFFFFFF) == 1 )
  {
    v4 = *(_DWORD **)(v3 + 160);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v3 + 152);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v3 + 160);
        if ( !*(_BYTE *)(v3 + 72) && !v4[29] && v5 > v4[30] )
        {
          --v4[33];
          v6 = *(_QWORD *)(v3 + 160);
        }
        --*(_DWORD *)(v6 + 124);
        v4 = *(_DWORD **)(v3 + 160);
      }
      IppDereferenceRoute((__int64)v4);
      *(_QWORD *)(v3 + 160) = 0LL;
    }
    v7 = *(_DWORD **)(v3 + 168);
    if ( v7 )
    {
      if ( *v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *v7 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v7);
      }
      *(_QWORD *)(v3 + 168) = 0LL;
    }
    if ( *(_QWORD *)v3 )
      IppDereferenceLocalAddress(*(_QWORD *)v3);
    v8 = *(void **)(v3 + 176);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x676E7049u);
    FsbFree(v3);
  }
}
