/*
 * XREFs of _UcxControllerCreate @ 0x1C001B470
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_Init @ 0x1C000B8C8 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     Controller_SetIdStrings @ 0x1C001A410 (Controller_SetIdStrings.c)
 *     RtlStringCbCopyA @ 0x1C001AC94 (RtlStringCbCopyA.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C001AE38 (UcxControllerGetDeviceCapabilities.c)
 *     WPP_RECORDER_SF_PPPP @ 0x1C001B100 (WPP_RECORDER_SF_PPPP.c)
 *     Etw_UcxControllerCreate @ 0x1C002118C (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C00219B4 (Wmi_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, unsigned int *a3, __int128 *a4, KSPIN_LOCK *a5)
{
  KSPIN_LOCK v8; // r12
  __int64 v9; // r14
  __int64 v10; // r9
  int v11; // ebx
  unsigned __int16 v12; // r9
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rcx
  unsigned __int16 v18; // r9
  __int128 *v19; // rdx
  unsigned __int64 v20; // rdi
  int DeviceCapabilities; // eax
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // eax
  int v27; // r15d
  int v28; // eax
  int v29; // eax
  int v30; // eax
  unsigned __int16 v31; // r9
  KIRQL v32; // al
  __int64 v33; // rdx
  _QWORD *v34; // r8
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _OWORD v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h]
  void *v42; // [rsp+80h] [rbp-80h]
  int v43; // [rsp+88h] [rbp-78h]
  _BYTE v44[40]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v46; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v53[12]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v54; // [rsp+160h] [rbp+60h] BYREF
  __int64 v55; // [rsp+168h] [rbp+68h] BYREF
  KSPIN_LOCK *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  __int128 v58; // [rsp+180h] [rbp+80h] BYREF
  __int128 v59; // [rsp+190h] [rbp+90h]
  __int128 v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+B0h]
  _QWORD v62[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v57 = a1;
  v56 = a5;
  v42 = 0LL;
  v61 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  memset(v53, 0, sizeof(v53));
  v45 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v52 = 0LL;
  v49 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  memset(v44, 0, sizeof(v44));
  memset(v62, 0, 0xF8uLL);
  if ( !a5 )
  {
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v11;
    v12 = 10;
    goto LABEL_4;
  }
  if ( a3 )
  {
    v13 = *a3;
    if ( *a3 != 248 )
    {
      if ( v13 != 160 && v13 != 208 )
      {
        v11 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)v11;
        CsqReleaseLock = (PIO_CSQ_RELEASE_LOCK)*a3;
        WPP_RECORDER_SF_PPPP(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          1LL,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          v10,
          CsqAcquireLock);
        goto LABEL_125;
      }
      v62[9] = 0x7FFFFFFF00000000LL;
      BYTE4(v62[12]) = 0;
      BYTE1(v62[13]) = 0;
      BYTE6(v62[13]) = 0;
      WORD2(v62[10]) = 0;
      v62[11] = 0LL;
      LODWORD(v62[12]) = 0;
      LODWORD(v62[10]) = 0x7FFFFFFF;
      v62[0] = -4294967048LL;
      RtlStringCbCopyA((NTSTRSAFE_PSTR)&v62[14] + 3, 0x28uLL, (NTSTRSAFE_PCSTR)a3 + 115);
      memmove(v62, a3, *a3);
      LODWORD(v62[0]) = 248;
      a3 = (unsigned int *)v62;
    }
    if ( *((_QWORD *)a3 + 7) )
    {
      if ( *((_QWORD *)a3 + 8) )
      {
LABEL_20:
        v43 = 1;
        if ( a4 )
        {
          if ( *((_QWORD *)a4 + 4) )
          {
            v11 = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)v11;
            WPP_RECORDER_SF_(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              0xEu,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
            goto LABEL_125;
          }
          if ( *((_DWORD *)a4 + 6) == 2 )
          {
            v14 = *a4;
            v43 = 2;
            v15 = a4[1];
            v58 = v14;
            v16 = a4[2];
            v59 = v15;
            DWORD2(v59) = 1;
            *(_QWORD *)&v15 = *((_QWORD *)a4 + 6);
            a4 = &v58;
            v60 = v16;
            v61 = v15;
          }
        }
        v42 = off_1C0028848;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        LODWORD(v40[0]) = 56;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
                WdfDriverGlobals,
                a2,
                v40,
                &v51);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_121;
          v18 = 15;
          goto LABEL_29;
        }
        v19 = v40;
        v46 = 0LL;
        if ( a4 )
          v19 = a4;
        *(_DWORD *)v51 = 2018853975;
        *(_QWORD *)((char *)v40 + 4) = 0LL;
        HIDWORD(v40[0]) = 0;
        v41 = 0LL;
        *v56 = 0LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        v42 = off_1C0028870;
        *(_QWORD *)&v40[1] = Controller_EvtDestroyCallback;
        LODWORD(v40[0]) = 56;
        v20 = (unsigned __int64)v40 & -(__int64)(a4 != 0LL);
        *((_QWORD *)v19 + 4) = a2;
        *((_DWORD *)v19 + 6) = 2;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, KSPIN_LOCK *))(WdfFunctions_01015 + 1656))(
                WdfDriverGlobals,
                v19,
                &v46);
        if ( v11 < 0 )
          goto LABEL_38;
        if ( v20 )
          v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                  WdfDriverGlobals,
                  v46,
                  v20,
                  0LL);
        if ( v11 < 0 )
        {
LABEL_38:
          if ( v46 )
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        }
        else
        {
          v8 = v46;
        }
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 16;
LABEL_29:
            LODWORD(CsqReleaseLock) = v11;
LABEL_30:
            WPP_RECORDER_SF_d(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              v18,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
              CsqReleaseLock);
            goto LABEL_121;
          }
          goto LABEL_121;
        }
        v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               v8,
               off_1C0028870);
        if ( *((_WORD *)a3 + 80) )
        {
          DeviceCapabilities = Controller_SetIdStrings(
                                 v8,
                                 (const UNICODE_STRING *)a3 + 10,
                                 (const UNICODE_STRING *)a3 + 11,
                                 (const UNICODE_STRING *)a3 + 12);
          v11 = DeviceCapabilities;
          if ( DeviceCapabilities < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_121;
            v18 = 17;
            goto LABEL_47;
          }
        }
        v22 = v43;
        *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
        *(_DWORD *)v9 = 1819440195;
        *(_QWORD *)(v9 + 16) = a2;
        *(_DWORD *)(v9 + 1224) = v22;
        if ( !qword_1C0028AA8 )
          qword_1C0028AA8 = (__int64)&g_WdfDriverUcxContext;
        qword_1C0028B80 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_QWORD *)(v9 + 40) = v8;
        memmove((void *)(v9 + 48), a3, *a3);
        *(_OWORD *)(v9 + 208) = 0LL;
        *(_OWORD *)(v9 + 224) = 0LL;
        *(_OWORD *)(v9 + 240) = 0LL;
        *(_QWORD *)(v51 + 8) = v9;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            1u,
            0x12u,
            (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
            v8,
            v9);
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 488));
        *(_QWORD *)(v9 + 496) = 0LL;
        v23 = StateMachineEngine_Init(
                v9,
                (KSPIN_LOCK *)(v9 + 504),
                v8,
                v9,
                0x12u,
                (KSPIN_LOCK)&ControllerResetStateTable,
                (KSPIN_LOCK)Etw_UcxControllerStateMachineEvent,
                (KSPIN_LOCK)Etw_UcxControllerStateMachineTransition,
                v22 == 2);
        v11 = v23;
        if ( v23 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(CsqCompleteCanceledIrp) = v23;
            WPP_RECORDER_SF_qd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              0x13u,
              (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
              v9,
              CsqCompleteCanceledIrp);
          }
          goto LABEL_121;
        }
        *(_BYTE *)(v9 + 893) |= 2u;
        *(_BYTE *)(v9 + 1016) = 1;
        KeInitializeEvent((PRKEVENT)(v9 + 928), SynchronizationEvent, 0);
        KeInitializeEvent((PRKEVENT)(v9 + 960), SynchronizationEvent, 0);
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 992));
        *(_DWORD *)(v9 + 1004) = 1;
        *(_DWORD *)(v9 + 1012) = 0;
        *(_QWORD *)(v9 + 1160) = 0LL;
        *(_DWORD *)(v9 + 1168) = 0;
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a2);
        if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v24 + 8)) )
          *(_BYTE *)(v9 + 1017) = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v57 + 8) + 8LL) & 4) != 0 )
          *(_BYTE *)(v9 + 1017) = 1;
        LODWORD(v53[0]) = 96;
        v53[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
        v42 = off_1C0028990;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        memset((char *)v40 + 4, 0, 20);
        LODWORD(v40[0]) = 56;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v45);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 20;
            goto LABEL_29;
          }
LABEL_121:
          if ( v11 >= 0 )
          {
            *v56 = v8;
            Etw_UcxControllerCreate(v17, v9);
          }
          else if ( v8 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v8);
          }
          goto LABEL_125;
        }
        memset(&v44[12], 0, 28);
        *(_QWORD *)v44 = 0x100000028LL;
        *(_DWORD *)&v44[8] = 1;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v45,
                v44);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 21;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v45,
                off_1C0028990);
        *(_DWORD *)v25 = 1129263169;
        *(_QWORD *)(v25 + 8) = v8;
        *(_QWORD *)(v9 + 296) = v45;
        v45 = 0LL;
        memset(v53, 0, sizeof(v53));
        v26 = a3[1];
        v27 = v43;
        LODWORD(v53[10]) = v26;
        LODWORD(v53[0]) = 96;
        v40[1] = 0LL;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        v53[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
        v42 = 0LL;
        v28 = 1;
        HIDWORD(v40[1]) = 1;
        if ( v43 == 2 )
          v28 = 2;
        DWORD2(v40[1]) = v28;
        v40[0] = 0LL;
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v47);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 22;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        memset(&v44[12], 0, 28);
        *(_QWORD *)v44 = 0x100000028LL;
        *(_DWORD *)&v44[8] = 1;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v47,
                v44);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 23;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 304) = v47;
        v47 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        v53[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        v42 = 0LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v48);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 24;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        memset(&v44[12], 0, 28);
        *(_QWORD *)v44 = 0x100000028LL;
        *(_DWORD *)&v44[8] = 1;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v48,
                v44);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 25;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 320) = v48;
        v48 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[10]) = -1;
        v53[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
        LODWORD(v53[0]) = 96;
        v42 = 0LL;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v52);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 26;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 312) = v52;
        v52 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        v53[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        v42 = 0LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v54);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 27;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 1256) = v54;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        *(_QWORD *)((char *)v53 + 4) = 3LL;
        v53[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
        v42 = 0LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v55);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 28;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 1248) = v55;
        v42 = 0LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 104))(
                WdfDriverGlobals,
                v40,
                v9 + 1232);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 29;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        v42 = 0LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 2520))(
                WdfDriverGlobals,
                v40,
                v9 + 1240);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 30;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[10]) = -1;
        v53[6] = Controller_EvtDefaultIoInternalDeviceControl;
        LODWORD(v53[0]) = 96;
        v40[1] = 0LL;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        v53[5] = Controller_EvtDefaultIoDeviceControl;
        v42 = 0LL;
        v29 = 1;
        HIDWORD(v40[1]) = 1;
        if ( v27 == 2 )
          v29 = 2;
        DWORD2(v40[1]) = v29;
        v40[0] = 0LL;
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v40,
                &v49);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 31;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)&v44[16] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
        *(_QWORD *)&v44[8] = 2LL;
        *(_OWORD *)&v44[24] = 0LL;
        *(_QWORD *)v44 = 0x100000028LL;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v49,
                v44);
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 32;
            goto LABEL_29;
          }
          goto LABEL_121;
        }
        *(_QWORD *)(v9 + 328) = v49;
        v49 = 0LL;
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 480));
        IoCsqInitialize(
          (PIO_CSQ)(v9 + 416),
          (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
          (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
          (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
          (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
          (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
          (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                               WdfDriverGlobals,
                               a2,
                               &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                               0LL);
        v11 = DeviceCapabilities;
        if ( DeviceCapabilities < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_121;
          v18 = 33;
          goto LABEL_47;
        }
        v42 = 0LL;
        *((_QWORD *)&v40[1] + 1) = 0x100000001LL;
        memset(v40, 0, 24);
        LODWORD(v40[0]) = 56;
        v41 = v8;
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
                WdfDriverGlobals,
                0LL,
                v40,
                &v50);
        v11 = v30;
        if ( v30 >= 0 )
        {
          v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015
                                                                                                 + 632))(
                  WdfDriverGlobals,
                  a2,
                  &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                  0LL,
                  v50);
          v11 = v30;
          if ( v30 >= 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1640))(
              WdfDriverGlobals,
              v50,
              &UcxControllerCreate,
              1105LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
            *(_QWORD *)(v9 + 336) = v50;
            DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v9 + 352));
            v11 = DeviceCapabilities;
            if ( DeviceCapabilities >= 0 )
            {
              *(_DWORD *)(v9 + 1144) = 0;
              v11 = Wmi_Create(a2);
              if ( v11 >= 0 )
              {
                KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 1024));
                *(_QWORD *)(v9 + 1040) = v9 + 1032;
                *(_QWORD *)(v9 + 1032) = v9 + 1032;
                KeInitializeEvent((PRKEVENT)(v9 + 1056), NotificationEvent, 0);
                *(_BYTE *)(v9 + 1138) = 1;
                *(_BYTE *)(v9 + 1136) = 0;
                *(_BYTE *)(v9 + 1141) = 1;
                KeInitializeMutex((PRKMUTEX)(v9 + 1080), 0);
                v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
                v33 = g_WdfDriverUcxContext + 16;
                v34 = *(_QWORD **)(g_WdfDriverUcxContext + 24);
                if ( *v34 != g_WdfDriverUcxContext + 16 )
                  __fastfail(3u);
                *(_QWORD *)(v9 + 24) = v33;
                *(_QWORD *)(v9 + 32) = v34;
                *v34 = v9 + 24;
                *(_QWORD *)(v33 + 8) = v9 + 24;
                ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
                KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v32);
                goto LABEL_121;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v18 = 37;
                goto LABEL_29;
              }
              goto LABEL_121;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_121;
            v18 = 36;
LABEL_47:
            LODWORD(CsqReleaseLock) = DeviceCapabilities;
            goto LABEL_30;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_121;
          v31 = 35;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_121;
          v31 = 34;
        }
        LODWORD(CsqCompleteCanceledIrpa) = v30;
        WPP_RECORDER_SF_qd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          v31,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          a2,
          CsqCompleteCanceledIrpa);
        goto LABEL_121;
      }
    }
    else if ( !*((_QWORD *)a3 + 8) )
    {
      goto LABEL_20;
    }
    v11 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v11;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xDu,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a3);
    goto LABEL_125;
  }
  v11 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)v11;
  v12 = 11;
LABEL_4:
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    1u,
    v12,
    (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
LABEL_125:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(CsqReleaseLock) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x26u,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      CsqReleaseLock);
  }
  return (unsigned int)v11;
}
