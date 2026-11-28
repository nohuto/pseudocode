/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B00
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C00044E0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0009850 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AD80 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     Feature_3129372984__private_IsEnabledDeviceUsage @ 0x1C000E368 (Feature_3129372984__private_IsEnabledDeviceUsage.c)
 *     GetEndpointPriority @ 0x1C000F31C (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C00113BC (WPP_RECORDER_SF_D_ea_1C00113BC.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001334C (WPP_RECORDER_SF_qD_ea_1C001334C.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v3; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  int v7; // r12d
  __int64 Pool2; // rax
  int v9; // edx
  int v10; // edx
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  signed __int32 v14; // ebx
  int v15; // edx
  _DEVICE_OBJECT *v16; // rcx
  unsigned __int32 v17; // esi
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  signed __int32 v23; // ebx
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_SECURITY_CONTEXT *v27; // r13
  char v28; // r8
  _QWORD *v29; // r13
  _DEVICE_OBJECT *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  struct _IO_REMOVE_LOCK *v34; // rcx
  unsigned __int32 v35; // eax
  unsigned int v36; // eax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  struct _KLOCK_QUEUE_HANDLE *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  _QWORD *v47; // rax
  signed __int32 v48; // ebx
  _QWORD *v49; // r8
  _QWORD *v50; // rdx
  char v51; // r8
  unsigned int v52; // r9d
  __int64 v53; // rbx
  unsigned __int16 *v54; // rbx
  __int64 **v55; // rcx
  unsigned int v56; // eax
  __int64 v57; // rdx
  unsigned int v58; // r12d
  unsigned int v59; // eax
  unsigned int v60; // r8d
  unsigned int v61; // r9d
  unsigned int v62; // ecx
  unsigned int SecurityQos_low; // edx
  unsigned int v64; // r14d
  __int64 *v65; // r13
  _DWORD *v66; // rbx
  __int64 v67; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+58h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+70h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+B8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+D0h] [rbp+7h] BYREF
  unsigned __int16 v75; // [rsp+130h] [rbp+67h]
  __int64 *v76; // [rsp+138h] [rbp+6Fh] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        30,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    UsbcCompleteIrp(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v7 = WORD1(SecurityContext->SecurityQos);
  v75 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v7 - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        31,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    HIDWORD(SecurityContext->SecurityQos) = -1073741807;
    UsbcCompleteIrp(v3, 3221225473LL, v2);
    return 3221225473LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = -1073741436;
LABEL_146:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        v10,
        8,
        32,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v3 + 12));
    }
    UsbcCompleteIrp(v3, v11, v2);
    return v11;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1801678668;
    *(_DWORD *)(Pool2 + 24) = 1347768898;
    *(_QWORD *)(Pool2 + 32) = v2;
    v12 = (_QWORD *)(Pool2 + 8);
    v13 = *(_QWORD **)(v3 + 272);
    if ( *v13 != v3 + 264 )
      goto LABEL_144;
    *v12 = v3 + 264;
    v12[1] = v13;
    *v13 = v12;
    *(_QWORD *)(v3 + 272) = v12;
  }
  else if ( !*(_BYTE *)(v3 + 1384) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Dpc.ProcessorHistory,
        v9,
        8,
        58,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = -1073741670;
    goto LABEL_146;
  }
  v14 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v3 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  switch ( v7 )
  {
    case 0:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v15,
          1,
          33,
          (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v2);
    case 1:
      goto LABEL_107;
    case 11:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v15) = 5;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 392),
          v15,
          1,
          34,
          (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)SecurityContext);
      }
      CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
      v3 = *(_QWORD *)(a1 + 232);
      v27 = CurrentStackLocation->Parameters.Create.SecurityContext;
      v28 = BYTE3(v27[5].AccessState);
      if ( v28 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(CurrentStackLocation) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v3 + 1376),
            (_DWORD)CurrentStackLocation,
            1,
            27,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        if ( HIDWORD(v27[1].AccessState) < 0x12 )
        {
          v17 = -1073741306;
        }
        else
        {
          v41 = *(_QWORD *)&v27[1].DesiredAccess;
          *(_OWORD *)v41 = *(_OWORD *)(a1 + 256);
          v42 = *(_WORD *)(a1 + 272);
          v17 = 0;
          *(_WORD *)(v41 + 16) = v42;
        }
        HIDWORD(v27[1].AccessState) = 18;
        HIDWORD(v27->SecurityQos) = v17 != 0 ? 0x80000000 : 0;
        v2->IoStatus.Status = v17;
        IofCompleteRequest(v2, 0);
        memset(&v73, 0, sizeof(v73));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v73);
        v43 = *(_QWORD **)(v3 + 232);
        if ( v43 != (_QWORD *)(v3 + 232) )
        {
          while ( 1 )
          {
            v44 = (_QWORD *)*v43;
            if ( (_IRP *)v43[3] == v2 )
              break;
            v43 = (_QWORD *)*v43;
            if ( v44 == (_QWORD *)(v3 + 232) )
              goto LABEL_93;
          }
          if ( (_QWORD *)v44[1] != v43 )
            goto LABEL_144;
          v45 = (_QWORD *)v43[1];
          if ( (_QWORD *)*v45 != v43 )
            goto LABEL_144;
          *v45 = v44;
          v44[1] = v45;
          ExFreePoolWithTag(v43 - 1, 0x43627355u);
        }
LABEL_93:
        v39 = &v73;
      }
      else
      {
        if ( BYTE3(v27[5].AccessState) != 2 )
        {
          v29 = *(_QWORD **)(a1 + 232);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(CurrentStackLocation) = 5;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(v3 + 1376),
              (_DWORD)CurrentStackLocation,
              1,
              29,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              *(_QWORD *)(a1 + 224),
              v28);
            CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
            v29 = *(_QWORD **)(a1 + 232);
          }
          v30 = (_DEVICE_OBJECT *)v29[5];
          ++v2->CurrentLocation;
          v2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
          v17 = IofCallDriver(v30, v2);
          memset(&v71, 0, sizeof(v71));
          KeAcquireInStackQueuedSpinLock(v29 + 31, &v71);
          v31 = (_QWORD *)v29[29];
          if ( v31 != v29 + 29 )
          {
            while ( 1 )
            {
              v32 = (_QWORD *)*v31;
              if ( (_IRP *)v31[3] == v2 )
                break;
              v31 = (_QWORD *)*v31;
              if ( v32 == v29 + 29 )
                goto LABEL_62;
            }
            if ( (_QWORD *)v32[1] != v31 )
              goto LABEL_144;
            v33 = (_QWORD *)v31[1];
            if ( (_QWORD *)*v33 != v31 )
              goto LABEL_144;
            *v33 = v32;
            v32[1] = v33;
            ExFreePoolWithTag(v31 - 1, 0x43627355u);
          }
LABEL_62:
          KeReleaseInStackQueuedSpinLock(&v71);
          v34 = (struct _IO_REMOVE_LOCK *)(v29 + 25);
LABEL_95:
          IoReleaseRemoveLockEx(v34, v2, 0x20u);
          memset(&v74, 0, sizeof(v74));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v74);
          v46 = (_QWORD *)(v3 + 264);
          v47 = *(_QWORD **)(v3 + 264);
          if ( v47 == (_QWORD *)(v3 + 264) )
          {
LABEL_98:
            if ( *(_BYTE *)(v3 + 1384) == 1 )
            {
              v14 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v46) = 3;
              WPP_RECORDER_SF_(
                WPP_MAIN_CB.Dpc.ProcessorHistory,
                (_DWORD)v46,
                8,
                59,
                (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
            }
          }
          else
          {
            while ( (_IRP *)v47[3] != v2 )
            {
              v47 = (_QWORD *)*v47;
              if ( v47 == v46 )
                goto LABEL_98;
            }
            v48 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
            v49 = (_QWORD *)*v47;
            v14 = v48 - 1;
            if ( *(_QWORD **)(*v47 + 8LL) != v47 )
              goto LABEL_144;
            v50 = (_QWORD *)v47[1];
            if ( (_QWORD *)*v50 != v47 )
              goto LABEL_144;
            *v50 = v49;
            v49[1] = v50;
            ExFreePoolWithTag(v47 - 1, 0x43627355u);
          }
          KeReleaseInStackQueuedSpinLock(&v74);
          if ( !v14 )
            goto LABEL_46;
          return v17;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(CurrentStackLocation) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v3 + 1376),
            (_DWORD)CurrentStackLocation,
            1,
            28,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        v35 = BuildFunctionConfigurationDescriptor(
                a1,
                *(_QWORD *)&v27[1].DesiredAccess,
                HIDWORD(v27[1].AccessState),
                (char *)&v27[1].AccessState + 4);
        v17 = v35;
        if ( v35 != 0x80000000 )
        {
          if ( v35 == -1073741811 )
          {
            HIDWORD(v27->SecurityQos) = -2147482880;
          }
          else if ( v35 )
          {
            v36 = 0x40000000;
            if ( v17 != 259 )
              v36 = 0x80000000;
            HIDWORD(v27->SecurityQos) = v36;
          }
          else
          {
            HIDWORD(v27->SecurityQos) = 0;
          }
        }
        v2->IoStatus.Status = v17;
        IofCompleteRequest(v2, 0);
        memset(&v72, 0, sizeof(v72));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v72);
        v37 = *(_QWORD **)(v3 + 232);
        if ( v37 != (_QWORD *)(v3 + 232) )
        {
          while ( 1 )
          {
            v38 = (_QWORD *)*v37;
            if ( (_IRP *)v37[3] == v2 )
              break;
            v37 = (_QWORD *)*v37;
            if ( v38 == (_QWORD *)(v3 + 232) )
            {
              v39 = &v72;
              goto LABEL_94;
            }
          }
          if ( (_QWORD *)v38[1] != v37 )
            goto LABEL_144;
          v40 = (_QWORD *)v37[1];
          if ( (_QWORD *)*v40 != v37 )
            goto LABEL_144;
          *v40 = v38;
          v38[1] = v40;
          ExFreePoolWithTag(v37 - 1, 0x43627355u);
        }
        v39 = &v72;
      }
LABEL_94:
      KeReleaseInStackQueuedSpinLock(v39);
      v34 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
      goto LABEL_95;
  }
  if ( v7 != 59 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v15) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 392),
        v15,
        4,
        36,
        (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
        v7);
    }
    v16 = *(_DEVICE_OBJECT **)(v3 + 40);
    ++v2->CurrentLocation;
    ++v2->Tail.Overlay.CurrentStackLocation;
    v17 = IofCallDriver(v16, v2);
    memset(&v69, 0, sizeof(v69));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v69);
    v18 = *(_QWORD **)(v3 + 232);
    if ( v18 != (_QWORD *)(v3 + 232) )
    {
      while ( 1 )
      {
        v19 = (_QWORD *)*v18;
        if ( (_IRP *)v18[3] == v2 )
          break;
        v18 = (_QWORD *)*v18;
        if ( v19 == (_QWORD *)(v3 + 232) )
          goto LABEL_35;
      }
      if ( (_QWORD *)v19[1] != v18 )
        goto LABEL_144;
      v20 = (_QWORD *)v18[1];
      if ( (_QWORD *)*v20 != v18 )
        goto LABEL_144;
      *v20 = v19;
      v19[1] = v20;
      ExFreePoolWithTag(v18 - 1, 0x43627355u);
    }
LABEL_35:
    KeReleaseInStackQueuedSpinLock(&v69);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
    memset(&v70, 0, sizeof(v70));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v70);
    v21 = (_QWORD *)(v3 + 264);
    v22 = *(_QWORD **)(v3 + 264);
    if ( v22 == (_QWORD *)(v3 + 264) )
    {
LABEL_38:
      if ( *(_BYTE *)(v3 + 1384) == 1 )
      {
        v14 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          (_DWORD)v21,
          8,
          59,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
LABEL_45:
      KeReleaseInStackQueuedSpinLock(&v70);
      if ( !v14 )
      {
LABEL_46:
        KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
        return v17;
      }
      return v17;
    }
    while ( (_IRP *)v22[3] != v2 )
    {
      v22 = (_QWORD *)*v22;
      if ( v22 == v21 )
        goto LABEL_38;
    }
    v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
    v24 = (_QWORD *)*v22;
    v14 = v23 - 1;
    if ( *(_QWORD **)(*v22 + 8LL) == v22 )
    {
      v25 = (_QWORD *)v22[1];
      if ( (_QWORD *)*v25 == v22 )
      {
        *v25 = v24;
        v24[1] = v25;
        ExFreePoolWithTag(v22 - 1, 0x43627355u);
        goto LABEL_45;
      }
    }
LABEL_144:
    __fastfail(3u);
  }
LABEL_107:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v15) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      v15,
      1,
      35,
      (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  if ( v7 == 1 )
    v51 = BYTE2(SecurityContext[1].AccessState);
  else
    v51 = BYTE2(SecurityContext[2].SecurityQos);
  v52 = *(_DWORD *)(a1 + 12);
  v53 = 32LL;
  if ( v7 != 1 )
    v53 = 48LL;
  v54 = (unsigned __int16 *)((char *)SecurityContext + v53);
  v55 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v56 = 0;
  if ( v52 )
  {
    while ( 1 )
    {
      v76 = *v55;
      v57 = v76[1];
      if ( *(_BYTE *)(v57 + 2) == v51 )
        break;
      ++v56;
      ++v55;
      if ( v56 >= v52 )
        return UsbcForwardIrpWithCompletion(
                 v3,
                 *(_QWORD *)(v3 + 40),
                 v2,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    v58 = *(_DWORD *)(v57 + 16);
    if ( (unsigned int)Feature_3129372984__private_IsEnabledDeviceUsage() )
    {
      v59 = *v54;
      v60 = 0;
      v61 = 0;
      if ( v59 >= 0x18 )
        v60 = (v59 - 24) / 0x18;
      v62 = 56;
      if ( v75 != 1 )
        v62 = 72;
      SecurityQos_low = LOWORD(SecurityContext->SecurityQos);
      if ( SecurityQos_low >= v62 )
        v61 = (SecurityQos_low - v62) / 0x18;
      if ( v58 <= v60 )
        v60 = v58;
      v58 = v60;
      if ( v60 > v61 )
        v58 = v61;
    }
    v64 = 0;
    if ( v58 )
    {
      v65 = v76;
      v66 = v54 + 22;
      do
      {
        v67 = *v65;
        LODWORD(v76) = 0;
        if ( (int)GetEndpointPriority(a1, v67, v64, &v76) >= 0 )
        {
          switch ( (_DWORD)v76 )
          {
            case 1:
              *v66 |= 0x10u;
              break;
            case 2:
              *v66 |= 0x20u;
              break;
            case 3:
              *v66 |= 0x30u;
              break;
          }
        }
        ++v64;
        v66 += 6;
      }
      while ( v64 < v58 );
    }
  }
  return UsbcForwardIrpWithCompletion(
           v3,
           *(_QWORD *)(v3 + 40),
           v2,
           &CompletionPdoSelectInterface,
           *(_QWORD *)(a1 + 224),
           a1);
}
