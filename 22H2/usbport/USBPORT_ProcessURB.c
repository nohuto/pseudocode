/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0015320
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0014E20 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D804 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D978 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x1C0015BB0 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016170 (USBPORT_Core_AllocTransferEx.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x1C0022470 (USBPORT_Core_DetectActiveUrb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00384CC (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C00387C0 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003D6D4 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003DD30 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003DFE8 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C004348C (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 *a5)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v8; // r15
  _DWORD *v9; // r13
  const GUID *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  ULONG_PTR v18; // rsi
  __int16 v19; // cx
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // rdi
  __int64 v22; // rcx
  ULONG_PTR v23; // r13
  KIRQL v24; // al
  __int64 v25; // r8
  __int64 v26; // rdx
  _QWORD **v27; // rdi
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  char *PoolWithTag; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r13
  int v37; // eax
  ULONG_PTR v38; // rcx
  bool v39; // zf
  __int64 v40; // r8
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  ULONG_PTR v44; // rax
  ULONG_PTR v45; // r11
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdi
  unsigned int v49; // ecx
  ULONG_PTR v50; // rcx
  int v51; // eax
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  signed __int32 v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rbx
  __int64 v60; // rcx
  ULONG v62; // edx
  PMDL Mdl; // rax
  unsigned int v64; // eax
  __int64 v65; // rdx
  signed __int32 v66; // r12d
  __int64 v67; // r8
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // r11
  const EVENT_DESCRIPTOR *v75; // r9
  __int64 v76; // r11
  __int64 v77; // r11
  int v78; // eax
  int v79; // eax
  __int64 v80; // r11
  const EVENT_DESCRIPTOR *v81; // r9
  __int64 v82; // r8
  __int64 v83; // rdx
  ULONG_PTR v84; // r8
  __int64 v85; // rcx
  __int64 v86; // r10
  __int64 v87; // rdx
  __int64 v88; // r9
  int v89; // eax
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  int v93; // eax
  __int64 v94; // r8
  __int64 v95; // r9
  int v96; // eax
  void *v97; // r8
  ULONG_PTR v98; // rsi
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  ULONG_PTR v102; // r11
  __int64 v103; // rdi
  __int64 v104; // r13
  ULONG_PTR v105; // rsi
  __int64 v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // rcx
  int v109; // eax
  int v110; // r8d
  const wchar_t *v111; // r9
  const wchar_t *v112; // rdx
  __int64 v113; // rcx
  unsigned __int16 v114; // ax
  __int64 v115; // [rsp+30h] [rbp-D0h]
  __int64 v116; // [rsp+40h] [rbp-C0h]
  int v117; // [rsp+50h] [rbp-B0h]
  int v118; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-A0h] BYREF
  int v120; // [rsp+68h] [rbp-98h]
  unsigned __int16 v121; // [rsp+6Ch] [rbp-94h]
  ULONG_PTR v122; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-88h] BYREF
  const GUID *v124; // [rsp+80h] [rbp-80h]
  __int64 v125; // [rsp+88h] [rbp-78h]
  KIRQL v126; // [rsp+90h] [rbp-70h]
  int v127; // [rsp+94h] [rbp-6Ch]
  __int64 v128; // [rsp+98h] [rbp-68h]
  __int64 v129; // [rsp+A0h] [rbp-60h]
  _DWORD *v130; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  __int64 *v132; // [rsp+B8h] [rbp-48h]
  __int128 v133; // [rsp+C0h] [rbp-40h]
  __int64 TimeStampInMicroSeconds; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v135; // [rsp+D8h] [rbp-28h]
  __int64 v136; // [rsp+E0h] [rbp-20h]
  __int128 v137; // [rsp+E8h] [rbp-18h] BYREF

  BugCheckParameter4 = a4;
  v132 = a5;
  v6 = 0LL;
  LOBYTE(v127) = 0;
  BugCheckParameter3 = a3;
  v8 = 0LL;
  v122 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v135 = 0LL;
  v137 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v9 = (_DWORD *)a2[8];
  v130 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  v120 = 0;
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter3, &v137) >= 0 )
    v10 = (const GUID *)&v137;
  else
    v10 = 0LL;
  v11 = BugCheckParameter4;
  v124 = v10;
  if ( *(_WORD *)BugCheckParameter4 < 0x18u )
  {
    LODWORD(v116) = 24;
    LODWORD(v115) = 8;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter3,
      8,
      &BugCheckParameter4);
    v11 = BugCheckParameter4;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = BugCheckParameter4;
  v13 = a2[8];
  v15 = *(unsigned __int16 *)(BugCheckParameter4 + 2);
  v121 = *(_WORD *)(BugCheckParameter4 + 2);
  v14 = v121;
  v125 = v121;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v16 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v16 = 1112692080;
    *(_QWORD *)(v16 + 8) = BugCheckParameter4;
    *(_QWORD *)(v16 + 16) = BugCheckParameter3;
    *(_QWORD *)(v16 + 24) = v14;
    v12 = BugCheckParameter4;
  }
  else
  {
    v125 = v15;
  }
  *(_DWORD *)(v12 + 16) = 0;
  if ( (unsigned int)v14 > 0x34 )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(BugCheckParameter4, -2147483136);
    v120 = v48;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v67,
      &BugCheckParameter3,
      8,
      &BugCheckParameter4);
    v45 = 0LL;
    goto LABEL_74;
  }
  v17 = 3 * v14;
  v128 = v14;
  v18 = BugCheckParameter4;
  v19 = *((_WORD *)&UrbDispatchTable + 4 * v17 + 4);
  if ( v19 && v19 != *(_WORD *)BugCheckParameter4 )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(BugCheckParameter4, -2147482880);
    v120 = v48;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v68,
      &BugCheckParameter3,
      8,
      &BugCheckParameter4);
    v45 = 0LL;
    LOWORD(v14) = v15;
    goto LABEL_74;
  }
  v6 = *(_QWORD *)(BugCheckParameter4 + 8);
  if ( !v6 )
  {
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v20 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter4 + 8) = *(_QWORD *)(v20 + 1024);
    v18 = BugCheckParameter4;
    v6 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1215718756;
    *(_QWORD *)(v22 + 8) = v6;
    *(_QWORD *)(v22 + 16) = BugCheckParameter4;
    *(_QWORD *)(v22 + 24) = 0LL;
    v21 = a2[8];
    v18 = BugCheckParameter4;
  }
  v23 = 0LL;
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v21 + 4672);
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4672));
  v25 = a2[8];
  v126 = v24;
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1046768758;
    *(_QWORD *)(v26 + 8) = v6;
    *(_QWORD *)(v26 + 16) = 4LL;
    *(_QWORD *)(v26 + 24) = v18;
  }
  v27 = (_QWORD **)(v21 + 4640);
  v28 = *v27;
  if ( *v27 != v27 )
  {
    while ( v6 )
    {
      v29 = v28 - 20;
      v28 = (_QWORD *)*v28;
      if ( v29 == (_QWORD *)v6 )
      {
        v23 = v6;
        if ( (*(_DWORD *)(v6 + 20) & 4) != 0 )
        {
          if ( v18 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 48));
            PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *((_QWORD *)PoolWithTag + 3) = 0LL;
              *((_QWORD *)PoolWithTag + 4) = 0LL;
              *((_QWORD *)PoolWithTag + 5) = 0LL;
              *(_DWORD *)(PoolWithTag + 49) = 0;
              *(_WORD *)(PoolWithTag + 53) = 0;
              PoolWithTag[55] = 0;
              *((_QWORD *)PoolWithTag + 1) = v6;
              *(_DWORD *)PoolWithTag = 1383490884;
              *((_QWORD *)PoolWithTag + 2) = v18;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              PoolWithTag[48] = 1;
              v31 = PoolWithTag + 32;
              v32 = *(_QWORD **)(v6 + 224);
              if ( *v32 != v6 + 216 )
                __fastfail(3u);
              *v31 = v6 + 216;
              v31[1] = v32;
              *v32 = v31;
              *(_QWORD *)(v6 + 224) = v31;
            }
            else
            {
              ++*(_DWORD *)(v6 + 232);
            }
          }
        }
        else
        {
          v23 = 0LL;
        }
        break;
      }
      if ( v28 == v27 )
        break;
    }
  }
  KeReleaseSpinLock(SpinLock, v126);
  if ( !v23 )
  {
    v69 = a2[8];
    if ( *(_QWORD *)(v69 + 40) )
    {
      v70 = *(_QWORD *)(v69 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
      *(_DWORD *)v70 = 560229494;
      *(_QWORD *)(v70 + 8) = v6;
      *(_QWORD *)(v70 + 16) = 0LL;
      *(_QWORD *)(v70 + 24) = 0LL;
      v71 = a2[8];
      if ( *(_QWORD *)(v71 + 40) )
      {
        v72 = *(_QWORD *)(v71 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
        *(_DWORD *)v72 = 1112692001;
        *(_QWORD *)(v72 + 8) = BugCheckParameter4;
        *(_QWORD *)(v72 + 16) = BugCheckParameter3;
        *(_QWORD *)(v72 + 24) = v128;
      }
    }
    USBPORT_SetUSBDError(BugCheckParameter4, -1073713152);
    v120 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      v124,
      &BugCheckParameter3,
      8,
      &BugCheckParameter4);
    v15 = v125;
    v6 = 0LL;
    v45 = 0LL;
    goto LABEL_104;
  }
  if ( (v130[333] & 4) != 0 || (v130[419] & 0x40) != 0 )
  {
    v99 = a2[8];
    if ( *(_QWORD *)(v99 + 40) )
    {
      v100 = *(_QWORD *)(v99 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v99 + 24)) & *(_DWORD *)(v99 + 32));
      *(_DWORD *)v100 = 1917998369;
      *(_QWORD *)(v100 + 8) = BugCheckParameter4;
      *(_QWORD *)(v100 + 16) = BugCheckParameter3;
      *(_QWORD *)(v100 + 24) = v128;
    }
    USBPORT_SetUSBDError(BugCheckParameter4, -1073713152);
    v120 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v6,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      v124,
      &BugCheckParameter3);
    v15 = v125;
    v45 = 0LL;
    goto LABEL_104;
  }
  v33 = a2[8];
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1112692068;
    *(_QWORD *)(v34 + 8) = BugCheckParameter4;
    *(_QWORD *)(v34 + 16) = BugCheckParameter3;
    v35 = v128;
    *(_QWORD *)(v34 + 24) = v128;
  }
  else
  {
    v35 = v128;
  }
  v36 = 24 * v35;
  v37 = *((_DWORD *)&UrbDispatchTable + 6 * v35 + 4);
  if ( (v37 & 1) == 0 )
  {
    if ( (v37 & 0x40) == 0 )
    {
      LOWORD(v14) = v121;
      v52 = 0LL;
      goto LABEL_70;
    }
    v52 = *(_QWORD *)(BugCheckParameter4 + 24);
    if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v6, v52) )
    {
      if ( (*(_DWORD *)(v52 + 12) & 2) == 0 )
      {
        v122 = USBPORT_EndpointFromHandle(*(_QWORD *)(v52 + 24));
        v98 = v122;
        USBPORT_AssertSig(v122, *(_DWORD *)(v122 + 16), 0x50456368u);
        if ( (*(_DWORD *)(v98 + 32) & 2) != 0 )
        {
          LODWORD(v48) = USBPORT_SetUSBDError(BugCheckParameter4, 0);
          v120 = v48;
          USBPORT_EtwWriteHcDeviceData3(
            a2,
            v6,
            &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
            v124,
            &BugCheckParameter3);
          LOWORD(v14) = v121;
          goto LABEL_131;
        }
        LOWORD(v14) = v121;
        goto LABEL_70;
      }
      v96 = USBPORT_SetUSBDError(BugCheckParameter4, 0);
      v97 = &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST;
    }
    else
    {
      v96 = USBPORT_SetUSBDError(BugCheckParameter4, -2147482112);
      v97 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE;
    }
    LODWORD(v48) = v96;
    v120 = v96;
    USBPORT_EtwWriteHcDeviceData3(a2, v6, v97, v124, &BugCheckParameter3);
    LOWORD(v14) = v121;
    v45 = 0LL;
    goto LABEL_132;
  }
  v8 = BugCheckParameter4;
  v38 = v6 + 80;
  if ( (v37 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter4 + 24) = v38;
    _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
  }
  LOWORD(v14) = v121;
  if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v121 == 50 || v121 == 8) )
    *(_QWORD *)(v8 + 24) = v38;
  if ( (_WORD)v14 != 50 && *(_QWORD *)(v8 + 56) )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v8, -2147482880);
    v120 = v48;
    USBPORT_EtwWriteHcDeviceData3(a2, v6, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK, v124, &BugCheckParameter3);
LABEL_131:
    v45 = v122;
    goto LABEL_132;
  }
  *(_QWORD *)(v8 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v36 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
  }
  v39 = *(_DWORD *)v6 == 1215718724;
  v40 = *(_QWORD *)(v8 + 24);
  v129 = v40;
  if ( !v39 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x48766544uLL, 0LL);
  v41 = (_QWORD *)(v6 + 176);
  v42 = (_QWORD *)(v6 + 176);
  if ( *(_QWORD *)(v6 + 176) != v6 + 176 )
    v42 = *(_QWORD **)(v6 + 176);
  if ( v42 == v41 )
  {
LABEL_176:
    LODWORD(v48) = USBPORT_SetUSBDError(v8, -2147482112);
    v120 = v48;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v6,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
      v124,
      &BugCheckParameter3);
    goto LABEL_131;
  }
  while ( 1 )
  {
    v43 = v42 - 4;
    v42 = (_QWORD *)*v42;
    if ( v43 == (_QWORD *)v40 )
      break;
    if ( v42 == v41 )
      goto LABEL_176;
  }
  if ( (*(_DWORD *)(v40 + 12) & 2) != 0 )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v8, -2147482880);
    v120 = v48;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v6,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      v124,
      &BugCheckParameter3);
    goto LABEL_131;
  }
  v44 = *(_QWORD *)(v40 + 24);
  if ( *(_DWORD *)(v44 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x66725045uLL, 0LL);
  v45 = *(_QWORD *)(v44 + 24);
  v122 = v45;
  if ( *(_DWORD *)(v45 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v45, 0x50456368uLL, 0LL);
  v46 = (unsigned __int16)v14;
  v47 = 1LL;
  if ( (unsigned __int16)v14 == 50 || (v46 = (unsigned int)(unsigned __int16)v14 - 8, (unsigned __int16)v14 == 8) )
  {
    if ( *(_DWORD *)(v45 + 444) == 1 )
    {
      LODWORD(v48) = v120;
    }
    else
    {
      LODWORD(v48) = USBPORT_SetUSBDError(v8, -2147482112);
      v120 = v48;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v6,
        v77,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
        v124,
        (__int64)&BugCheckParameter3,
        v115,
        (__int64)&BugCheckParameter4,
        v116,
        BugCheckParameter4,
        136);
      v45 = v122;
      v47 = 1LL;
    }
    if ( (*(_DWORD *)(v6 + 152) & 0x80u) != 0 )
    {
      v46 = *(unsigned __int8 *)(v8 + 128);
      if ( (v46 & 3) == 0
        && (v46 & 0x60) == 0x40
        && (v46 & 0x80u) != 0LL
        && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v6 + 528)
        && !*(_WORD *)(v8 + 130) )
      {
        v78 = (unsigned __int8)v127;
        if ( *(_WORD *)(v8 + 132) == 7 )
          v78 = 1;
        v127 = v78;
      }
    }
    if ( *(_DWORD *)(v8 + 36) > 0x10000u )
    {
      v73 = USBPORT_SetUSBDError(v8, -2147482880);
      v117 = 136;
      v75 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
      goto LABEL_153;
    }
    goto LABEL_56;
  }
  if ( (unsigned __int16)v14 == 9 )
  {
    v64 = *(_DWORD *)(v45 + 444);
    v46 = v64;
    if ( v64 == 3 || v64 == 2 )
    {
      LODWORD(v48) = v120;
    }
    else
    {
      LODWORD(v48) = USBPORT_SetUSBDError(v8, -2147482112);
      v120 = v48;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v6,
        v76,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        v124,
        (__int64)&BugCheckParameter3,
        v115,
        (__int64)&BugCheckParameter4,
        v116,
        BugCheckParameter4,
        128);
      v45 = v122;
      v46 = *(unsigned int *)(v122 + 444);
    }
    if ( (_DWORD)v46 == 2 )
    {
      if ( *(_DWORD *)(v8 + 36) <= 0x400000u )
        goto LABEL_56;
      goto LABEL_142;
    }
    if ( (_DWORD)v46 == 3 && *(_DWORD *)(v8 + 36) > 0x400000u )
    {
LABEL_142:
      v73 = USBPORT_SetUSBDError(v8, -2147482880);
      v117 = 128;
      v75 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
      goto LABEL_153;
    }
LABEL_56:
    if ( (int)v48 < 0 )
    {
LABEL_132:
      v15 = v125;
      goto LABEL_74;
    }
    goto LABEL_57;
  }
  if ( (unsigned __int16)v14 == 10 && *(_DWORD *)(v45 + 444) )
  {
    v73 = USBPORT_SetUSBDError(v8, -2147482112);
    v117 = 140;
    v75 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
LABEL_153:
    LODWORD(v48) = v73;
    v120 = v73;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v6,
      v74,
      v75,
      v124,
      (__int64)&BugCheckParameter3,
      v115,
      (__int64)&BugCheckParameter4,
      v116,
      BugCheckParameter4,
      v117);
    v45 = v122;
    goto LABEL_56;
  }
LABEL_57:
  v49 = *(_DWORD *)(v8 + 36);
  if ( v49 )
  {
    if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
    {
      v79 = USBPORT_SetUSBDError(v8, -2147482880);
      v81 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL;
      goto LABEL_156;
    }
  }
  else if ( *(_QWORD *)(v8 + 48) )
  {
    v79 = USBPORT_SetUSBDError(v8, -2147482880);
    v81 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL;
LABEL_156:
    v118 = 24;
LABEL_158:
    LODWORD(v48) = v79;
    v120 = v79;
    v82 = v80;
LABEL_160:
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v6,
      v82,
      v81,
      v124,
      (__int64)&BugCheckParameter3,
      v115,
      (__int64)&BugCheckParameter4,
      v116,
      BugCheckParameter4,
      v118);
    goto LABEL_131;
  }
  if ( *(_DWORD *)(v45 + 444) == 1 && ((_BYTE)v127 == 1 && v49 > 0x10000 || v49 > *(_DWORD *)(v45 + 476)) )
  {
    v79 = USBPORT_SetUSBDError(v8, -2147482880);
    v118 = 136;
    v81 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
    goto LABEL_158;
  }
  v50 = BugCheckParameter4;
  *(_DWORD *)(BugCheckParameter4 + 16) &= ~2u;
  *(_DWORD *)(v50 + 16) &= ~0x80u;
  if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v50 + 48) && *(_QWORD *)(v50 + 40) && *(_DWORD *)(v50 + 36) )
    USBPORT_LockBufferPagesInUrbForDMA(v50, v47);
  if ( !*(_QWORD *)(v8 + 48) )
  {
    v62 = *(_DWORD *)(v8 + 36);
    if ( v62 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v62, 0, 0, 0LL);
      *(_QWORD *)(v8 + 48) = Mdl;
      if ( !Mdl )
      {
        v84 = v122;
        if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
          && (v85 = *(_QWORD *)(v122 + 696)) != 0
          && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v85
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v85 + 4), 1, 0) )
        {
          *(_QWORD *)(*(_QWORD *)(v84 + 696) + 16LL) = KeGetCurrentThread();
          v86 = *(_QWORD *)(*(_QWORD *)(v84 + 696) + 8LL);
        }
        else
        {
          v86 = 0LL;
        }
        *(_QWORD *)(v8 + 48) = v86;
        if ( !v86 )
          goto LABEL_171;
        v87 = *(_QWORD *)(v8 + 40);
        v88 = *(unsigned int *)(v8 + 36);
        *(_QWORD *)v86 = 0LL;
        *(_WORD *)(v86 + 10) = 0;
        *(_DWORD *)(v86 + 40) = v88;
        *(_QWORD *)(v86 + 32) = v87 & 0xFFFFFFFFFFFFF000uLL;
        *(_DWORD *)(v86 + 44) = v87 & 0xFFF;
        *(_WORD *)(v86 + 8) = 8 * ((((unsigned __int64)(v87 & 0xFFF) + v88 + 4095) >> 12) + 6);
        if ( !*(_QWORD *)(v8 + 48) )
        {
LABEL_171:
          v89 = USBPORT_SetUSBDError(v8, -1073737728);
          v91 = a2[8];
          LODWORD(v48) = v89;
          v120 = v89;
          if ( *(_QWORD *)(v91 + 40) )
          {
            v92 = *(_QWORD *)(v91 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
            *(_DWORD *)v92 = 1061311061;
            *(_QWORD *)(v92 + 8) = BugCheckParameter4;
            *(_QWORD *)(v92 + 16) = BugCheckParameter3;
            *(_QWORD *)(v92 + 24) = (unsigned __int16)v14;
          }
          USBPORT_EtwWriteHcDeviceEndpointData3(
            (__int64)a2,
            v6,
            v90,
            &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
            v124,
            (__int64)&BugCheckParameter3,
            v115,
            (__int64)&BugCheckParameter4,
            v116,
            BugCheckParameter4,
            24);
          goto LABEL_131;
        }
      }
      _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
    }
  }
  v51 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v6, BugCheckParameter3, 0LL, 0, 0LL, 0LL);
  if ( v51 < 0 )
  {
    v93 = USBPORT_SetUSBDError(v8, v51);
    v95 = a2[8];
    LODWORD(v48) = v93;
    v120 = v93;
    if ( *(_QWORD *)(v95 + 40) )
    {
      v83 = *(_QWORD *)(v95 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
      *(_DWORD *)v83 = 557994581;
      *(_QWORD *)(v83 + 8) = BugCheckParameter4;
      *(_QWORD *)(v83 + 16) = v94;
      *(_QWORD *)(v83 + 24) = v93;
    }
    v82 = v122;
    v81 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE;
    v118 = 24;
    goto LABEL_160;
  }
  v52 = v129;
LABEL_70:
  USBPORT_Core_DetectActiveUrb(a2, BugCheckParameter3, BugCheckParameter4);
  v53 = a2[8];
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = *(_QWORD *)(v53 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
    *(_DWORD *)v54 = 1046639189;
    *(_QWORD *)(v54 + 8) = 0LL;
    *(_QWORD *)(v54 + 16) = (unsigned __int16)v14;
    *(_QWORD *)(v54 + 24) = BugCheckParameter3;
  }
  v55 = (*(__int64 (__fastcall **)(_QWORD *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, const GUID *))((char *)&UrbDispatchTable + v36))(
          a2,
          BugCheckParameter3,
          BugCheckParameter4,
          v6,
          v52,
          v122,
          v124);
  v56 = a2[8];
  v45 = v122;
  v15 = v125;
  v120 = v55;
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 24), 0xFFFFFFFF);
    v48 = v120;
    v46 = *(_QWORD *)(v56 + 40) + 32LL * ((unsigned int)(v57 - 1) & *(_DWORD *)(v56 + 32));
    *(_DWORD *)v46 = 1013084757;
    *(_QWORD *)(v46 + 8) = v48;
    *(_QWORD *)(v46 + 16) = (unsigned __int16)v14;
    *(_QWORD *)(v46 + 24) = 0LL;
  }
  else
  {
    LODWORD(v48) = v55;
  }
LABEL_74:
  if ( (_DWORD)v48 == 259 )
  {
    v58 = a2[8];
    LODWORD(v59) = v120;
    if ( *(_QWORD *)(v58 + 40) )
    {
      v60 = *(_QWORD *)(v58 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
      *(_DWORD *)v60 = 1112692048;
      *(_QWORD *)(v60 + 8) = BugCheckParameter4;
      *(_QWORD *)(v60 + 16) = BugCheckParameter3;
      *(_QWORD *)(v60 + 24) = (unsigned __int16)v14;
    }
    goto LABEL_77;
  }
LABEL_104:
  if ( (*(_DWORD *)(BugCheckParameter4 + 16) & 0x20) != 0 )
  {
    v101 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter4, *(_QWORD *)(BugCheckParameter4 + 64));
    v103 = v101;
    v104 = *(_QWORD *)(v101 + 880);
    v105 = *(_QWORD *)(v101 + 440);
    if ( v104 )
    {
      v106 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v101 + 440)) + 696);
      if ( v106 && *(_QWORD *)(v106 + 56) == v104 )
      {
        v102 = v122;
        v104 = 0LL;
        *(_DWORD *)(v106 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v103 + 880));
        v102 = v122;
        v104 = 0LL;
        *(_QWORD *)(v103 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v103 + 69) )
    {
      if ( !*(_DWORD *)(v102 + 448) || *(_DWORD *)(v102 + 444) == 1 )
      {
        v107 = *(_DWORD *)(v103 + 196);
        if ( v107 )
          memmove(*(void **)(v103 + 96), *(const void **)(v103 + 72), v107);
      }
      IoFreeMdl(*(PMDL *)(v103 + 80));
      ExFreePoolWithTag(*(PVOID *)(v103 + 72), 0);
      v102 = v122;
      *(_QWORD *)(v103 + 384) = *(_QWORD *)(v103 + 88);
      *(_QWORD *)(v103 + 80) = v104;
      *(_QWORD *)(v103 + 96) = v104;
      *(_QWORD *)(v103 + 88) = v104;
      *(_BYTE *)(v103 + 69) = 0;
    }
    if ( *((_BYTE *)v130 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v103, v102);
    v108 = *(_QWORD *)(USBPORT_EndpointFromHandle(v105) + 696);
    if ( v108 && *(_QWORD *)(v108 + 32) == v103 )
    {
      *(_DWORD *)(v108 + 24) = v104;
      v103 = v104;
    }
    USBPORT_DereferenceEndpoint((__int64)a2, v105);
    if ( v103 )
      UsbFreeToLookaside(v103);
    v15 = v125;
    v45 = v122;
  }
  if ( v8 )
  {
    v109 = *(_DWORD *)(v8 + 16);
    if ( (v109 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~0x80u;
      v109 = *(_DWORD *)(v8 + 16);
      v45 = v122;
    }
    if ( (v109 & 2) != 0 )
    {
      v46 = *(_QWORD *)(v45 + 696);
      if ( v46 && *(_QWORD *)(v46 + 8) == *(_QWORD *)(v8 + 48) )
        *(_DWORD *)(v46 + 4) = 0;
      else
        IoFreeMdl(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~2u;
      *(_QWORD *)(v8 + 48) = 0LL;
    }
  }
  if ( v6 )
  {
    USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (struct _KEVENT *)v6, BugCheckParameter4, 0x54627255u, 1);
  }
  v65 = a2[8];
  if ( *(_QWORD *)(v65 + 40) )
  {
    v66 = _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 24), 0xFFFFFFFF);
    v59 = v120;
    v46 = *(_QWORD *)(v65 + 40) + 32LL * ((unsigned int)(v66 - 1) & *(_DWORD *)(v65 + 32));
    *(_DWORD *)v46 = 1920099669;
    *(_QWORD *)(v46 + 8) = v59;
    *(_QWORD *)(v46 + 16) = v15;
    *(_QWORD *)(v46 + 24) = BugCheckParameter3;
  }
  else
  {
    LODWORD(v59) = v120;
  }
  USBPORT_Core_IoCompleteIrp(v46, (_IRP *)BugCheckParameter3, v132, v59, 0LL);
LABEL_77:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v135 = USBPort_GetTimeStampInMicroSeconds();
    v111 = L"PROCESS_URB";
    v136 = v135 - TimeStampInMicroSeconds;
    v112 = L"PROCESS_URB";
    v113 = 0x7FFFLL;
    v133 = 0LL;
    do
    {
      if ( !*v112 )
        break;
      ++v112;
      --v113;
    }
    while ( v113 );
    if ( v113 )
    {
      v114 = 2 * (0x7FFF - v113);
    }
    else
    {
      LODWORD(v111) = DWORD2(v133);
      v114 = v133;
    }
    if ( v113 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, v110, (_DWORD)v111, v114);
  }
  return (unsigned int)v59;
}
