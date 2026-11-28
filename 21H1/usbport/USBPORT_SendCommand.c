/*
 * XREFs of USBPORT_SendCommand @ 0x1C000BA80
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C000950C (USBPORT_InitializeDevice.c)
 *     USBPORT_SelectConfiguration @ 0x1C001EBF0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001EFC0 (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C00215D0 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x1C003BDF0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003C050 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E980 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C001396C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016170 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C0041350 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  bool v7; // zf
  ULONG_PTR v11; // rdx
  __int64 v12; // rcx
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rsi
  unsigned int v15; // eax
  int v16; // esi
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r12
  unsigned __int8 *v19; // r8
  __int64 v20; // rcx
  unsigned int *v21; // r10
  ULONG v22; // edx
  PMDL Mdl; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r9d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int *v32; // rcx
  int v33; // r9d
  int v35; // eax
  _DWORD *v36; // rdx
  int v37; // eax
  _DWORD *v38; // r8
  int Irp; // [rsp+20h] [rbp-60h]
  struct _KEVENT Event; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *P; // [rsp+B0h] [rbp+30h]

  v7 = *(_DWORD *)BugCheckParameter2 == 1215718724;
  memset(&Event, 0, sizeof(Event));
  if ( !v7 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1666073939;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x90uLL, 0x70627375u);
  v14 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x90uLL);
    P = v14;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    Irp = 1684890451;
    v15 = USBPORT_NeoReferenceDeviceHandle(a2, BugCheckParameter2, v14);
    v16 = v15;
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v35 = USBPORT_NtStatus_TO_UsbdStatus(v15);
        *v36 = v35;
      }
    }
    else
    {
      v17 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( *(_DWORD *)(v17 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
      v18 = *(_QWORD *)(v17 + 24);
      if ( *(_DWORD *)(v18 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
      v19 = a3;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v20 = *(_QWORD *)a3;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      P[8] = 2;
      *((_QWORD *)P + 3) = BugCheckParameter2 + 80;
      *((_QWORD *)P + 1) = BugCheckParameter2;
      P[4] = 0;
      if ( (v20 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v21 = P;
      v22 = P[9];
      if ( v22 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v22, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = USBPORT_SetUSBDError(0LL, 3221229568LL);
        }
        v19 = a3;
        v21 = P;
      }
      v24 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1130655347;
        v26 = P[9];
        *(_QWORD *)(v25 + 16) = *v19;
        *(_QWORD *)(v25 + 24) = v19[1];
        *(_QWORD *)(v25 + 8) = v26;
        v21 = P;
      }
      if ( v16 < 0 )
      {
        if ( a7 )
        {
          v37 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v16);
          *v38 = v37;
        }
      }
      else
      {
        v27 = USBPORT_Core_AllocTransferEx(a2, (_DWORD)v21, BugCheckParameter2, 0, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v27 < 0 )
        {
          v32 = P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(
            a2,
            BugCheckParameter2,
            v18,
            &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
          USBPORT_Core_QueueTransferUrb(P);
          v28 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v28 + 40) )
          {
            v29 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v29 = 1951684467;
            *(_QWORD *)(v29 + 8) = 0LL;
            *(_QWORD *)(v29 + 16) = 0LL;
            *(_QWORD *)(v29 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v30 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 1683249011;
            *(_QWORD *)(v31 + 8) = 0LL;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = P;
          }
          v32 = P;
          v27 = P[1];
        }
        v16 = USBPORT_SetUSBDError(v32, (unsigned int)v27);
        v21 = P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v33;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, BugCheckParameter2, v21, 1684890451LL, Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else
  {
    if ( a7 )
      *a7 = -1073737728;
    return (unsigned int)USBPORT_SetUSBDError(0LL, 3221229568LL);
  }
  return (unsigned int)v16;
}
