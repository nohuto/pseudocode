/*
 * XREFs of USBPORT_Dispatch @ 0x1C0014E20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FdoPowerIrp @ 0x1C0002B48 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0003014 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C00220A4 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022120 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C00221B0 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00222D0 (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035E4C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0039D24 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003EAD4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003EC60 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x1C003EF58 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003F03C (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1C003F280 (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003F30C (USBPORT_IoctlRecordRhFailure.c)
 */

__int64 __fastcall USBPORT_Dispatch(__int64 a1, PIRP Irp)
{
  __int64 v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v5; // bp
  unsigned int DumpPointers; // r15d
  bool v8; // al
  KIRQL v9; // dl
  int v10; // eax
  _OWORD *PoolWithTag; // rsi
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  ULONG_PTR v15; // rbp
  _IO_STACK_LOCATION *v16; // r9
  unsigned int v17; // eax
  __int64 v19; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _DWORD *v21; // rdx
  struct _KEVENT *v22; // r14
  __int64 v23; // rdi
  KSPIN_LOCK *v24; // rbp
  KIRQL v25; // al
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  _IRP *v28; // rdx
  __int64 v29; // rdi
  KIRQL v30; // r12
  _QWORD *v31; // rcx
  PVOID *v32; // rdx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  int MinorFunction; // edx
  __int64 v37; // rcx
  unsigned int LowPart; // edx
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned __int8 MajorFunction; // al
  unsigned int v42; // eax
  unsigned int v43; // eax
  _QWORD *p_Length; // rcx
  int *v45; // rdi
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  KIRQL v49; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  DumpPointers = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v5 = 1;
    v8 = 1;
  }
  else
  {
    v8 = *(_DWORD *)v2 == 1329874504;
  }
  if ( CurrentStackLocation->MajorFunction == 22 && v8 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_DWORD *)(v2 + 92) = MinorFunction;
    v37 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    *(_BYTE *)(v37 + v2 + 100) = MinorFunction;
    switch ( (_BYTE)MinorFunction )
    {
      case 2:
        goto LABEL_52;
      case 0:
        *(_DWORD *)(v2 + 4 * v37 + 116) = CurrentStackLocation->Parameters.Read.Length | 0x80000000;
        goto LABEL_4;
      case 3:
LABEL_52:
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( !CurrentStackLocation->Parameters.Create.Options )
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart | 0x80000000;
        break;
      default:
        LowPart = -1;
        break;
    }
    *(_DWORD *)(v2 + 4 * v37 + 116) = LowPart;
  }
LABEL_4:
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v10 = *(_DWORD *)(v2 + 64);
  if ( v10 != 5 && v10 != 7 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
    goto LABEL_7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( v5 )
  {
    if ( MajorFunction == 22 )
    {
      Irp->IoStatus.Status = 0;
LABEL_122:
      PoStartNextPowerIrp(Irp);
      goto LABEL_43;
    }
  }
  else
  {
    if ( MajorFunction == 22 )
    {
      DumpPointers = -1073741130;
      Irp->IoStatus.Status = -1073741130;
      goto LABEL_122;
    }
    if ( MajorFunction != 27 )
    {
      DumpPointers = -1073741130;
      Irp->IoStatus.Status = -1073741130;
LABEL_43:
      IofCompleteRequest(Irp, 0);
      return DumpPointers;
    }
  }
LABEL_7:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (_OWORD *)(*(_QWORD *)(a1 + 64) + 552LL);
  }
  if ( !PoolWithTag )
  {
    DumpPointers = -1073741670;
    Irp->IoStatus.Status = -1073741670;
    goto LABEL_43;
  }
  v12 = *(_QWORD *)(a1 + 64);
  v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = a1;
  if ( PoolWithTag == (_OWORD *)(v12 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v12 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1347570025;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = Irp;
    *((_QWORD *)PoolWithTag + 5) = Irp;
    v13 = *(_QWORD **)(v12 + 536);
    if ( *v13 != v12 + 528 )
      goto LABEL_113;
    *(_QWORD *)PoolWithTag = v12 + 528;
    *((_QWORD *)PoolWithTag + 1) = v13;
    *v13 = PoolWithTag;
    *(_QWORD *)(v12 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v12 + 520);
  KeReadStateEvent((PRKEVENT)(v12 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 512), v49);
  v14 = CurrentStackLocation->MajorFunction;
  if ( (_DWORD)v14 == 15 )
  {
    if ( !v5 )
      return (unsigned int)USBPORT_FdoInternalDeviceControlIrp(a1, Irp, PoolWithTag);
    v15 = *(_QWORD *)(a1 + 64);
    v16 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( *(_DWORD *)v15 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F445052uLL, 0LL);
    v17 = v16->Parameters.Read.ByteOffset.LowPart;
    if ( v17 == 2228227 )
      return (unsigned int)USBPORT_ProcessURB(
                             a1,
                             *(_QWORD *)(v15 + 16),
                             Irp,
                             v16->Parameters.WMI.ProviderId,
                             PoolWithTag);
    if ( v17 == 2228243 )
    {
      v19 = *(_QWORD *)(v15 + 16);
      SecurityContext = v16->Parameters.Create.SecurityContext;
      v21 = *(_DWORD **)(v19 + 64);
      if ( *v21 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v19 + 64), 0x4F444648uLL, 0LL);
      if ( SecurityContext )
      {
        LODWORD(SecurityContext->SecurityQos) = 3;
        if ( (v21[419] & 0x20) != 0 )
          LODWORD(SecurityContext->SecurityQos) = 2;
      }
      else
      {
        DumpPointers = -1073741811;
      }
      goto LABEL_24;
    }
    if ( v17 > 0x220437 )
    {
      if ( v17 > 0x491404 )
      {
        v48 = v17 - 4789256;
        if ( !v48 )
        {
          DumpPointers = USBPORT_IoctlFreeDumpPointers(v14, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        if ( v48 == 7 )
        {
          DumpPointers = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        goto LABEL_66;
      }
      if ( v17 == 4789252 )
      {
        DumpPointers = USBPORT_IoctlGetDumpPointers(v14, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      v39 = v17 - 2229311;
      if ( !v39 )
      {
        DumpPointers = USBPORT_IoctlGetTopologyAddress(v14, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      v40 = v39 - 4;
      if ( v40 )
      {
        if ( v40 == 2920 )
        {
          v16->Control |= 1u;
          return 259;
        }
LABEL_66:
        DumpPointers = -1073741808;
LABEL_24:
        Irp->IoStatus.Status = DumpPointers;
        v22 = 0LL;
        Irp->IoStatus.Information = 0LL;
        v23 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v24 = (KSPIN_LOCK *)(v23 + 512);
        v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 512));
        v26 = (_QWORD *)(v23 + 528);
        v27 = (_QWORD *)*v26;
        if ( (_QWORD *)*v26 != v26 )
        {
          while ( 1 )
          {
            v28 = (_IRP *)v27[4];
            if ( v28 == Irp )
            {
              if ( v28 )
                break;
            }
            v27 = (_QWORD *)*v27;
            if ( v27 == v26 )
              goto LABEL_30;
          }
          v27[4] = 0LL;
          *((_BYTE *)v27 + 49) = 1;
        }
LABEL_30:
        KeReleaseSpinLock(v24, v25);
        v29 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 512));
        if ( PoolWithTag == (_OWORD *)(v29 + 552) )
        {
          --*(_DWORD *)(v29 + 544);
LABEL_34:
          v33 = *(_DWORD *)(v29 + 520) - 1;
          *(_DWORD *)(v29 + 520) = v33;
          if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v29 + 524) == -1 )
          {
            KeSetEvent((PRKEVENT)(v29 + 776), 1, 0);
            v33 = *(_DWORD *)(v29 + 520);
          }
          if ( !v33 )
            KeSetEvent((PRKEVENT)(v29 + 664), 1, 0);
          if ( *(_QWORD *)(v29 + 528) == v29 + 528 )
            v22 = (struct _KEVENT *)(v29 + 744);
          if ( *((_BYTE *)PoolWithTag + 48) )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
          }
          else if ( PoolWithTag != (_OWORD *)(v29 + 552) )
          {
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            PoolWithTag[2] = 0LL;
            *((_QWORD *)PoolWithTag + 6) = 0LL;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 512), v30);
          if ( v22 )
            KeSetEvent(v22, 1, 0);
          goto LABEL_43;
        }
        v31 = *(_QWORD **)PoolWithTag;
        if ( *(_OWORD **)(*(_QWORD *)PoolWithTag + 8LL) == PoolWithTag )
        {
          v32 = (PVOID *)*((_QWORD *)PoolWithTag + 1);
          if ( *v32 == PoolWithTag )
          {
            *v32 = v31;
            v31[1] = v32;
            *(_QWORD *)PoolWithTag = 0LL;
            *((_QWORD *)PoolWithTag + 1) = 0LL;
            goto LABEL_34;
          }
        }
LABEL_113:
        __fastfail(3u);
      }
LABEL_105:
      DumpPointers = -1073741637;
      goto LABEL_24;
    }
    if ( v17 != 2229303 )
    {
      if ( v17 <= 0x220020 )
      {
        if ( v17 == 2228256 )
          return (unsigned int)USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v15 + 16), Irp);
        v42 = v17 - 2228231;
        if ( !v42 )
        {
          v45 = *(int **)(*(_QWORD *)(v15 + 16) + 64LL);
          USBPORT_AssertSig((ULONG_PTR)v45, *v45, 0x4F444648u);
          v45[419] &= ~0x20u;
          DumpPointers = USBPORT_HardResetRootPdo(*(_QWORD *)(v15 + 16));
          goto LABEL_24;
        }
        v43 = v42 - 8;
        if ( !v43 )
        {
          p_Length = &v16->Parameters.QueryDirectory.FileName->Length;
          v16->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
          *p_Length = a1;
          goto LABEL_24;
        }
        if ( v43 == 12 )
        {
          ++LODWORD(v16->Parameters.Create.SecurityContext->SecurityQos);
          goto LABEL_24;
        }
        goto LABEL_66;
      }
      v46 = v17 - 2228263;
      if ( !v46 )
        goto LABEL_105;
      v47 = v46 - 4;
      if ( !v47 )
      {
        DumpPointers = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      if ( v47 != 1032 )
        goto LABEL_66;
    }
    DumpPointers = USBPORT_GetRootHubDeviceHandle(a1, Irp);
    goto LABEL_24;
  }
  if ( !CurrentStackLocation->MajorFunction || (v14 = (unsigned int)(v14 - 2), !(_DWORD)v14) )
  {
    USBPORT_Core_IoCompleteIrp(v14, Irp, (__int64 *)PoolWithTag, 0, 0LL);
    return DumpPointers;
  }
  v34 = v14 - 12;
  if ( v34 )
  {
    v35 = (unsigned int)(v34 - 8);
    if ( (_DWORD)v35 )
    {
      if ( (_DWORD)v35 == 1 )
      {
        if ( !v5 )
          return (unsigned int)USBPORT_DispatchSystemControl(a1, Irp, PoolWithTag);
        DumpPointers = Irp->IoStatus.Status;
      }
      else
      {
        DumpPointers = -1073741808;
      }
      USBPORT_Core_IoCompleteIrp(v35, Irp, (__int64 *)PoolWithTag, DumpPointers, 0LL);
      return DumpPointers;
    }
    if ( v5 )
      return (unsigned int)USBPORT_PdoPowerIrp(a1, Irp, (__int64)PoolWithTag);
    else
      return (unsigned int)USBPORT_FdoPowerIrp(a1, Irp, PoolWithTag);
  }
  else if ( v5 )
  {
    return (unsigned int)USBPORT_PdoDeviceControlIrp(a1, Irp, PoolWithTag);
  }
  else
  {
    return (unsigned int)USBPORT_FdoDeviceControlIrp(a1, Irp, PoolWithTag);
  }
}
