/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0003D50 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003F80 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0007C50 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007DF4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x1C0018520 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002027C (USBPORT_GetBusContext.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C00220A4 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0034D20 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORT_SendCommandEx @ 0x1C003D3BC (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_NeoReferenceDeviceHandle(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  __int64 v6; // rax
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // r15
  unsigned int v12; // edi
  char *PoolWithTag; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v21; // [rsp+78h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v10 = (KSPIN_LOCK *)(v6 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v12 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v12 = 0;
    v21 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
    if ( PoolWithTag )
    {
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      *((_QWORD *)PoolWithTag + 5) = 0LL;
      *(_DWORD *)(PoolWithTag + 49) = 0;
      *(_WORD *)(PoolWithTag + 53) = 0;
      PoolWithTag[55] = 0;
      *((_QWORD *)PoolWithTag + 1) = a2;
      *(_DWORD *)PoolWithTag = 1383490884;
      *((_QWORD *)PoolWithTag + 2) = a3;
      *((_DWORD *)PoolWithTag + 1) = a5;
      *((_QWORD *)PoolWithTag + 3) = 0LL;
      PoolWithTag[48] = a6;
      v14 = *(_QWORD **)(a2 + 224);
      v21 = PoolWithTag;
      v15 = PoolWithTag + 32;
      if ( *v14 != a2 + 216 )
        __fastfail(3u);
      *v15 = a2 + 216;
      v15[1] = v14;
      *v14 = v15;
      *(_QWORD *)(a2 + 224) = v15;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
    }
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 761688676;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = a3;
      *(_QWORD *)(v17 + 24) = a5;
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 828797540;
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_QWORD *)(v19 + 16) = v21;
        *(_QWORD *)(v19 + 24) = a6;
      }
    }
  }
  KeReleaseSpinLock(v10, v11);
  return v12;
}
