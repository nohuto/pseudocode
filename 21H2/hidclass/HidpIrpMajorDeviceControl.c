/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C0006780
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005E70 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_SF_qdqqcLd @ 0x1C0007CC0 (WPP_RECORDER_SF_qdqqcLd.c)
 *     WPP_RECORDER_SF_qdqqcL @ 0x1C0007DE0 (WPP_RECORDER_SF_qdqqcL.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 *     GetHidclassCollection @ 0x1C000B440 (GetHidclassCollection.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E860 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F790 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000FC10 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C000FCC0 (QueuePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqcqq @ 0x1C0010178 (WPP_RECORDER_SF_qdqcqq.c)
 *     WPP_RECORDER_SF_qdqqcLdd @ 0x1C00102D4 (WPP_RECORDER_SF_qdqqcLdd.c)
 *     WPP_RECORDER_SF_qdqqqqd @ 0x1C0010484 (WPP_RECORDER_SF_qdqqqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C001298C (HidpFdoNotifyPdoClientInputSuppression.c)
 *     memmove @ 0x1C0014000 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0017284 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017A58 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0017B60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqc @ 0x1C0017E8C (WPP_RECORDER_SF_qdqc.c)
 *     WPP_RECORDER_SF_qdqqcLdl @ 0x1C0018260 (WPP_RECORDER_SF_qdqqcLdl.c)
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C001A010 (HidpFlushReportQueue.c)
 *     HidpGetDeviceString @ 0x1C001A084 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001A1DC (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001A2C0 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001ADDC (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001D0A8 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C001D198 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001FB0C (HidpFdoNotifyPdoIdleTimeout.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rsi
  signed int DeviceProperty; // edi
  __int64 v10; // r14
  const char *v11; // r8
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // bl
  const char *v16; // r8
  unsigned __int8 *v17; // rax
  _DWORD *v18; // rax
  signed __int32 v19; // r12d
  int v20; // r9d
  volatile void *v21; // rdi
  unsigned int v22; // r12d
  unsigned int v23; // r10d
  __int64 v24; // r9
  unsigned int i; // edx
  unsigned int v26; // ebx
  unsigned __int8 *v27; // rax
  __int32 v28; // ebx
  __int64 v29; // r12
  __int64 v30; // rcx
  KIRQL v31; // r8
  int v32; // edx
  int v33; // edx
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  bool v36; // zf
  bool v37; // al
  unsigned int v38; // ebx
  unsigned int v39; // r11d
  __int64 v40; // r10
  unsigned int v41; // edx
  unsigned int v42; // r9d
  size_t v43; // r8
  int v44; // r9d
  __int64 HidclassCollection; // rax
  _DWORD *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdi
  unsigned int *v49; // rax
  unsigned int v50; // r12d
  __int64 v51; // rcx
  signed int SetReport; // eax
  __int64 v53; // r8
  unsigned int *v54; // rax
  __int64 v55; // rcx
  int *v56; // rax
  int v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rdx
  _DEVICE_OBJECT *v60; // rdi
  ULONG v61; // ebx
  __int64 v62; // rcx
  PVOID v63; // rax
  __int64 v64; // r13
  __int64 v65; // rax
  int v66; // edx
  int v67; // r9d
  KSPIN_LOCK *v68; // rbx
  KIRQL v69; // al
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // r13
  KIRQL v73; // al
  int v74; // edx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  char v78; // r13
  KIRQL v79; // al
  int v80; // edx
  int v81; // edx
  char v82; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int v85; // [rsp+48h] [rbp-A0h]
  ULONG v86; // [rsp+70h] [rbp-78h]
  char v87; // [rsp+74h] [rbp-74h] BYREF
  char v88; // [rsp+75h] [rbp-73h]
  char v89; // [rsp+76h] [rbp-72h]
  char v90; // [rsp+77h] [rbp-71h]
  ULONG OutputBuffer; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v92; // [rsp+7Ch] [rbp-6Ch]
  __int64 v93; // [rsp+80h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-60h]
  int Src; // [rsp+90h] [rbp-58h] BYREF
  char v96; // [rsp+94h] [rbp-54h]
  char v97; // [rsp+95h] [rbp-53h]
  __int16 v98; // [rsp+96h] [rbp-52h]
  __int16 v99; // [rsp+98h] [rbp-50h]
  __int16 v100; // [rsp+9Ah] [rbp-4Eh]
  signed int v101; // [rsp+A0h] [rbp-48h]
  __int64 v102; // [rsp+A8h] [rbp-40h]
  unsigned int v104; // [rsp+F0h] [rbp+8h]
  void *v105; // [rsp+F0h] [rbp+8h]
  _DWORD *v106; // [rsp+F0h] [rbp+8h]
  KIRQL v107; // [rsp+F0h] [rbp+8h]
  __int64 ResultLength; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v109; // [rsp+100h] [rbp+18h]
  char v110; // [rsp+108h] [rbp+20h] BYREF

  ResultLength = a2;
  v4 = a2;
  LOBYTE(v109) = 1;
  v87 = 0;
  v110 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(unsigned int *)(v6 + 24);
  v86 = *(_DWORD *)(v6 + 24);
  OutputBuffer = v86;
  v89 = *(_BYTE *)(a1 + 24);
  v90 = v89;
  v88 = 0;
  v8 = a1 + 32;
  if ( v89 )
  {
    v10 = a1 + 32;
    v93 = a1 + 32;
    v8 = *(_QWORD *)(a1 + 96) + 32LL;
    SpinLock = (PKSPIN_LOCK)v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqqcL(
        *(_QWORD *)(v8 + 672),
        v7,
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)v8,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v4);
      v7 = v86;
    }
    if ( *(_DWORD *)(v8 + 1720) && *(_DWORD *)(a1 + 36) == 3 )
    {
      v12 = 0LL;
      *(_QWORD *)(v4 + 56) = 0LL;
      switch ( (int)v7 )
      {
        case 721299:
          v21 = *(volatile void **)(v4 + 112);
          if ( v21 )
          {
            v22 = *(_DWORD *)(v6 + 8);
            v109 = v22;
            v104 = v22;
            if ( *(_BYTE *)(v4 + 64) )
            {
              ProbeForWrite(v21, v22, 1u);
              v21 = *(volatile void **)(v4 + 112);
            }
            v23 = *(_DWORD *)(v10 + 8);
            v102 = 0LL;
            v92 = 0;
            v24 = *(_QWORD *)(v8 + 160);
            if ( v24 )
            {
              for ( i = 0; ; ++i )
              {
                v92 = i;
                if ( i >= *(_DWORD *)(v8 + 168) )
                  goto LABEL_53;
                if ( *(unsigned __int8 *)(v24 + 40LL * i + 4) == v23 )
                  break;
              }
              v12 = v24 + 40LL * i;
              v102 = v12;
            }
LABEL_53:
            if ( v12 )
            {
              v26 = *(unsigned __int16 *)(v12 + 26);
              if ( v22 >= v26 )
                v22 = *(unsigned __int16 *)(v12 + 26);
              memmove((void *)v21, *(const void **)(v12 + 32), v22);
              v22 = *(unsigned __int16 *)(v12 + 26);
              DeviceProperty = v104 < v26 ? 0xC0000206 : 0;
            }
            else
            {
              TraceLoggingGetCollectionDescFailed(v8, v23);
              DeviceProperty = -1073741762;
            }
            v101 = DeviceProperty;
            *(_QWORD *)(v4 + 56) = v22;
            v15 = v86;
            goto LABEL_63;
          }
          DeviceProperty = -1073741306;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v7) = 3;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v8 + 672),
              v7,
              4,
              52,
              (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              6);
            v7 = v86;
          }
          TraceLoggingIrpIoctlFailed(v8, v7, "Invalid buffer");
          v15 = v86;
LABEL_63:
          LOBYTE(v109) = 1;
          goto LABEL_221;
        case 721324:
          LOBYTE(v109) = 1;
          if ( *(_DWORD *)(v6 + 16) == 1 )
          {
            v17 = *(unsigned __int8 **)(v4 + 24);
            if ( v17 )
            {
              LODWORD(v7) = *v17;
              *(_BYTE *)(a1 + 290) = v7;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdqc(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  a3,
                  a4,
                  BugCheckOnFailure,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  v7);
LABEL_27:
              DeviceProperty = 0;
              goto LABEL_218;
            }
            v16 = "Null Buffer";
          }
          else
          {
            v16 = "Input size incorrect";
          }
          TraceLoggingIrpIoctlFailed(v8, 721324LL, v16);
          DeviceProperty = -1073741811;
          goto LABEL_218;
        case 721328:
          LOBYTE(v109) = 1;
          if ( *(_DWORD *)(v6 + 16) == 4 )
          {
            v18 = *(_DWORD **)(v4 + 24);
            if ( v18 )
            {
              if ( *v18 <= 0x186A0u )
              {
                HidpFdoNotifyPdoIdleTimeout(v8, v10);
                DeviceProperty = 0;
              }
              else
              {
                TraceLoggingIrpIoctlFailed(v8, 721328LL, "Timeout too long");
                DeviceProperty = -1073741811;
              }
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v8, 721328LL, "Null Buffer");
              DeviceProperty = -1073741811;
            }
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v8, 721328LL, "Input size incorrect");
            DeviceProperty = -1073741811;
          }
          goto LABEL_218;
        case 721459:
          v13 = v8;
          if ( *(_DWORD *)(v6 + 16) )
          {
            v14 = 721459LL;
            goto LABEL_13;
          }
          DeviceProperty = HidpFdoEnqueuePdoDeviceResetNotification((__int64 *)v8, v10, v4, &v87);
          v15 = v86;
          if ( DeviceProperty == 259 )
            goto LABEL_231;
          LOBYTE(v109) = 1;
          goto LABEL_221;
        case 721499:
          v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 296), 1u);
          if ( !((v19 + 1 < 0) ^ __OFADD__(1, v19) | (v19 == -1)) )
          {
            HidpFdoAcquirePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
            DeviceProperty = 0;
            goto LABEL_218;
          }
          DeviceProperty = -1073741436;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_218;
          v20 = 49;
          goto LABEL_40;
        case 721503:
          if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 296)) < 0 )
          {
            DeviceProperty = -1073741436;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v20 = 50;
LABEL_40:
              WPP_RECORDER_SF_qdqqcLdl(
                *(_QWORD *)(v8 + 672),
                v7,
                a3,
                v20,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4);
            }
          }
          else
          {
            HidpFdoReleasePoFxPowerReferenceWithTag(v8, 16LL, 0LL);
            DeviceProperty = 0;
          }
          goto LABEL_218;
        case 721511:
          v13 = v8;
          if ( *(_DWORD *)(v6 + 16) )
          {
            v14 = 721511LL;
LABEL_13:
            DeviceProperty = -1073741808;
            TraceLoggingIrpIoctlFailed(v13, v14, "Invalid input length");
LABEL_14:
            LOBYTE(v109) = 1;
            v15 = v86;
          }
          else
          {
            DeviceProperty = HidpFdoEnqueuePdoDevicePresenceNotification(v8, v10, v4);
            v15 = v86;
            if ( DeviceProperty == 259 )
              goto LABEL_231;
            LOBYTE(v109) = 1;
          }
          goto LABEL_221;
        case 721512:
          LOBYTE(v109) = 1;
          a3 = *(_QWORD *)(v6 + 48);
          if ( a3 && (a4 = *(_QWORD *)(a3 + 24)) != 0 )
          {
            if ( *(_DWORD *)(v6 + 16) != 1 )
            {
              TraceLoggingIrpIoctlFailed(v8, v7, "Input size incorrect");
              DeviceProperty = -1073741811;
              goto LABEL_218;
            }
            v27 = *(unsigned __int8 **)(v4 + 24);
            if ( v27 )
            {
              v28 = *v27;
              if ( v28 == _InterlockedExchange((volatile __int32 *)(a4 + 148), v28) )
                goto LABEL_27;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdqcqq(
                  *(_QWORD *)(v8 + 672),
                  v7,
                  a3,
                  a4,
                  BugCheckOnFailure,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  v28,
                  a3,
                  a4);
              HidpFdoNotifyPdoClientInputSuppression(v8, v10, (unsigned __int8)v28);
              DeviceProperty = 0;
            }
            else
            {
              TraceLoggingIrpIoctlFailed(v8, v7, "Null Buffer");
              DeviceProperty = -1073741811;
            }
          }
          else
          {
            DeviceProperty = -1073741727;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( a3 )
                v12 = *(_QWORD *)(a3 + 24);
              WPP_RECORDER_SF_qdqqqqd(
                *(_QWORD *)(v8 + 672),
                v7,
                a3,
                a4,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v4,
                a3,
                v12,
                97);
            }
          }
          goto LABEL_218;
        default:
          v29 = *(_QWORD *)(a1 + 96) + 32LL;
          v93 = v29;
          v30 = MEMORY[0xFFFFF78000000014];
          _InterlockedExchange64((volatile __int64 *)(v29 + 2032), MEMORY[0xFFFFF78000000014]);
          _InterlockedExchange64((volatile __int64 *)(a1 + 368), v30);
          HidpFdoAcquirePoFxPowerReferenceWithTag(v29, 8LL, v4);
          v88 = 1;
          SpinLock = (PKSPIN_LOCK)(v29 + 384);
          v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 384));
          DeviceProperty = 0;
          v32 = *(_DWORD *)(v29 + 1720);
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
                goto LABEL_91;
              _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
              if ( *(_BYTE *)(v4 + 68) )
              {
                if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
                {
                  DeviceProperty = -1073741536;
                  goto LABEL_91;
                }
                *(_QWORD *)(v4 + 176) = v4 + 168;
                *(_QWORD *)(v4 + 168) = v4 + 168;
              }
              else
              {
                v34 = (_QWORD *)(v4 + 168);
                v35 = *(_QWORD **)(v29 + 400);
                if ( *v35 != v29 + 392 )
                  __fastfail(3u);
                *v34 = v29 + 392;
                *(_QWORD *)(v4 + 176) = v35;
                *v35 = v34;
                *(_QWORD *)(v29 + 400) = v34;
              }
              ++*(_DWORD *)(v29 + 408);
              *(_QWORD *)(v4 + 120) = a1;
              *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
              DeviceProperty = 259;
            }
            else
            {
              ++*(_DWORD *)(v29 + 1844);
            }
          }
          else
          {
            DeviceProperty = -1073741811;
          }
LABEL_91:
          KeReleaseSpinLock(SpinLock, v31);
          v36 = DeviceProperty == 0;
          if ( DeviceProperty < 0 )
          {
            HidpFdoReleasePoFxPowerReferenceWithTag(v93, 8LL, v4);
            v88 = 0;
            v36 = DeviceProperty == 0;
          }
          if ( !v36 )
          {
            v37 = DeviceProperty != 259;
            LOBYTE(v109) = DeviceProperty != 259;
            goto LABEL_219;
          }
          v7 = v86;
          if ( v86 <= 0x294140 )
          {
            if ( v86 != 2703680 )
            {
              a3 = 0x1C0000000uLL;
              switch ( v86 )
              {
                case 0xB0190u:
                case 0xB0194u:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v7) = 3;
                    WPP_RECORDER_SF_qdqL(
                      *(_QWORD *)(v8 + 672),
                      v7,
                      4,
                      55,
                      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                      *(_DWORD *)(v10 + 8),
                      *(_QWORD *)(v10 + 48),
                      v86);
                  }
                  DeviceProperty = -1073741822;
                  goto LABEL_218;
                case 0xB0191u:
                case 0xB0192u:
                case 0xB0195u:
                case 0xB01A2u:
                case 0xB01A6u:
                  SetReport = HidpGetSetReport(a1, v4, *(unsigned int *)(v6 + 24), &v110);
                  goto LABEL_141;
                case 0xB0197u:
                  if ( *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL) )
                  {
                    HidpFlushReportQueue();
                    DeviceProperty = 0;
                    goto LABEL_218;
                  }
                  DeviceProperty = -1073741727;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    goto LABEL_118;
                  v44 = 56;
                  goto LABEL_117;
                case 0xB0198u:
                  HidclassCollection = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  if ( !HidclassCollection || !*(_BYTE *)(HidclassCollection + 268) )
                    goto LABEL_126;
                  v46 = *(_DWORD **)(v4 + 24);
                  if ( !v46 || *(_DWORD *)(v6 + 8) < 4u )
                    goto LABEL_125;
                  *v46 = *(_DWORD *)(HidclassCollection + 60);
                  *(_QWORD *)(v4 + 56) = 4LL;
                  DeviceProperty = 0;
                  goto LABEL_218;
                case 0xB019Au:
                  v58 = *(_QWORD *)(a1 + 96);
                  v59 = *(_QWORD *)(v4 + 184);
                  *(_BYTE *)(v59 - 72) = 15;
                  *(_DWORD *)(v59 - 48) = 721306;
                  *(_DWORD *)(v59 - 64) = *(_DWORD *)(v59 + 8);
                  DeviceProperty = HidpCallDriverAsynchronous(*(_QWORD *)(v58 + 32), v4);
                  v15 = v86;
                  goto LABEL_231;
                case 0xB019Cu:
                  v47 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  v48 = v47;
                  if ( !v47 || !*(_BYTE *)(v47 + 268) )
                  {
LABEL_126:
                    DeviceProperty = -1073741808;
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Cannot find collection for poll");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v49 = *(unsigned int **)(v4 + 24);
                  if ( !v49 || *(_DWORD *)(v6 + 16) < 4u )
                  {
LABEL_125:
                    DeviceProperty = -1073741306;
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Invalid buffer size");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v50 = *v49;
                  v51 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v51 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v7) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v7,
                        4,
                        57,
                        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        97);
                    }
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "FsContext NULL");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  if ( v50 )
                  {
                    if ( v50 > 0x2710 )
                      v50 = 10000;
                    *(_DWORD *)(v48 + 60) = v50;
                    *(_BYTE *)(v51 + 117) = 0;
                    StopPollingLoop(v48, 0LL);
                    StartPollingLoop(v8, v48, 0LL);
                    DeviceProperty = 0;
                  }
                  else
                  {
                    *(_BYTE *)(v51 + 117) = 1;
                    DeviceProperty = 0;
                  }
                  goto LABEL_218;
                case 0xB019Eu:
                  v60 = **(_DEVICE_OBJECT ***)(v10 + 64);
                  v61 = *(_DWORD *)(v6 + 8);
                  v62 = *(_QWORD *)(v4 + 8);
                  v63 = 0LL;
                  if ( v62 )
                  {
                    if ( (*(_BYTE *)(v62 + 10) & 5) != 0 )
                      v63 = *(PVOID *)(v62 + 24);
                    else
                      v63 = MmMapLockedPagesSpecifyCache((PMDL)v62, 0, MmCached, 0LL, 0, 0x40000010u);
                  }
                  if ( v63 && v61 )
                  {
                    LODWORD(ResultLength) = 0;
                    DeviceProperty = IoGetDeviceProperty(v60, DevicePropertyHardwareID, v61, v63, (PULONG)&ResultLength);
                    if ( DeviceProperty >= 0 )
                      *(_QWORD *)(v4 + 56) = (unsigned int)ResultLength;
                  }
                  else
                  {
                    DeviceProperty = -1073741592;
                  }
                  goto LABEL_218;
                case 0xB01A0u:
                  a3 = *(_QWORD *)(v4 + 24);
                  if ( !a3 || *(_DWORD *)(v6 + 8) < 4u )
                    goto LABEL_113;
                  v55 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( v55 )
                  {
                    *(_DWORD *)a3 = *(_DWORD *)(v55 + 92);
                    *(_QWORD *)(v4 + 56) = 4LL;
                    DeviceProperty = 0;
                    v15 = v86;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  DeviceProperty = -1073741727;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v7) = 3;
                    WPP_RECORDER_SF_qdqd(
                      *(_QWORD *)(v8 + 672),
                      v7,
                      4,
                      58,
                      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                      *(_DWORD *)(v10 + 8),
                      *(_QWORD *)(v10 + 48),
                      97);
                  }
                  goto LABEL_218;
                case 0xB01A4u:
                  v56 = *(int **)(v4 + 24);
                  if ( !v56 || *(_DWORD *)(v6 + 16) < 4u )
                    goto LABEL_113;
                  v57 = *v56;
                  a3 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !a3 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_118;
                    v44 = 59;
                    goto LABEL_117;
                  }
                  if ( (unsigned int)(v57 - 2) <= 0x1FE )
                  {
                    *(_DWORD *)(a3 + 92) = v57;
                    DeviceProperty = 0;
                    v15 = v86;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  DeviceProperty = -1073741811;
                  TraceLoggingIrpIoctlFailed(v8, v86, "Invalid input report queue size");
                  goto LABEL_218;
                case 0xB01A8u:
                  v105 = *(void **)(v4 + 24);
                  if ( !v105 )
                    goto LABEL_113;
                  v38 = *(_DWORD *)(v6 + 8);
                  v39 = *(_DWORD *)(v10 + 8);
                  v97 = 0;
                  v40 = *(_QWORD *)(v8 + 160);
                  if ( !v40 )
                    goto LABEL_108;
                  v41 = 0;
                  v42 = *(_DWORD *)(v8 + 168);
                  if ( !v42 )
                    goto LABEL_108;
                  break;
                case 0xB01BAu:
                  v53 = 14LL;
                  goto LABEL_144;
                case 0xB01BEu:
                  v53 = 15LL;
                  goto LABEL_144;
                case 0xB01C2u:
                  v53 = 16LL;
LABEL_144:
                  DeviceProperty = HidpGetDeviceString(v8, v4, v53);
                  v15 = v86;
                  goto LABEL_231;
                case 0xB01E2u:
                  v54 = *(unsigned int **)(v4 + 24);
                  if ( !v54 || *(_DWORD *)(v6 + 16) < 4u )
                  {
LABEL_113:
                    DeviceProperty = -1073741811;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Invalid buffer");
                    goto LABEL_218;
                  }
                  DeviceProperty = HidpGetIndexedString(v8, v4, *v54);
                  v15 = v86;
                  goto LABEL_231;
                case 0xB01E6u:
                  DeviceProperty = HidpGetMsGenreDescriptor(v8, v4);
                  v15 = v86;
                  goto LABEL_231;
                case 0xB020Bu:
                  v64 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v64 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_118;
                    v44 = 60;
                    goto LABEL_117;
                  }
                  v65 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  v106 = (_DWORD *)v65;
                  if ( !v65 )
                  {
                    DeviceProperty = -1073741823;
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_182;
                    v67 = 61;
                    goto LABEL_181;
                  }
                  if ( !*(_BYTE *)(v64 + 118) )
                  {
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Secure open not enabled");
                    DeviceProperty = -1073741727;
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v68 = (KSPIN_LOCK *)(v65 + 320);
                  v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v65 + 320));
                  ++*(_DWORD *)(v64 + 120);
                  ++v106[78];
                  KeReleaseSpinLock(v68, v69);
                  goto LABEL_218;
                case 0xB020Fu:
                  v70 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 24LL);
                  if ( !v70 )
                  {
                    DeviceProperty = -1073741727;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v44 = 62;
LABEL_117:
                      LOBYTE(v7) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v7,
                        4,
                        v44,
                        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        97);
                      v7 = v86;
                    }
LABEL_118:
                    TraceLoggingIrpIoctlFailed(v8, v7, "FsContext NULL");
                    goto LABEL_218;
                  }
                  v71 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
                  v72 = v71;
                  if ( !v71 )
                  {
                    DeviceProperty = -1073741823;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v67 = 63;
LABEL_181:
                      LOBYTE(v66) = 3;
                      WPP_RECORDER_SF_qdqd(
                        *(_QWORD *)(v8 + 672),
                        v66,
                        4,
                        v67,
                        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                        *(_DWORD *)(v10 + 8),
                        *(_QWORD *)(v10 + 48),
                        1);
                    }
LABEL_182:
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Cannot find collection");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  if ( !*(_BYTE *)(v70 + 118) )
                  {
                    DeviceProperty = -1073741727;
                    v15 = v86;
                    TraceLoggingIrpIoctlFailed(v8, v86, "Secure open not enabled");
                    v37 = 1;
                    goto LABEL_220;
                  }
                  v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v71 + 320));
                  v74 = *(_DWORD *)(v70 + 120);
                  if ( v74 )
                  {
                    *(_DWORD *)(v70 + 120) = v74 - 1;
                    --*(_DWORD *)(v72 + 312);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(v72 + 320), v73);
                  goto LABEL_218;
                case 0xB0263u:
                  v75 = *(_QWORD *)(v4 + 8);
                  if ( v75 && *(_QWORD *)(v75 + 32) + *(unsigned int *)(v75 + 44) == *(_QWORD *)(v6 + 32) )
                  {
                    BugCheckOnFailure = *(_DWORD *)(v6 + 16);
                    SetReport = HidpWriteReport(v8, v10, v4);
LABEL_141:
                    DeviceProperty = SetReport;
                    v15 = v86;
                    if ( !v110 )
                    {
                      LOBYTE(v109) = 1;
                      goto LABEL_221;
                    }
                    goto LABEL_231;
                  }
                  DeviceProperty = -1073741808;
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    goto LABEL_14;
                  LOBYTE(v7) = 2;
                  WPP_RECORDER_SF_qdqqd(
                    *(_QWORD *)(v8 + 672),
                    v7,
                    4,
                    64,
                    (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    v4,
                    16);
                  LOBYTE(v109) = 1;
                  v15 = v86;
                  goto LABEL_221;
                default:
                  goto LABEL_209;
              }
              while ( *(unsigned __int8 *)(v40 + 40LL * v41 + 4) != v39 )
              {
                if ( ++v41 >= v42 )
                  goto LABEL_108;
              }
              v12 = v40 + 40LL * v41;
LABEL_108:
              if ( v12 )
              {
                Src = *(unsigned __int16 *)(v12 + 26);
                v96 = *(_BYTE *)(*(_QWORD *)(v8 + 8) + 296LL);
                v98 = *(_WORD *)(v8 + 108);
                v99 = *(_WORD *)(v8 + 110);
                v100 = *(_WORD *)(v8 + 112);
                v43 = 12LL;
                if ( v38 < 0xC )
                  v43 = v38;
                DeviceProperty = v38 < 0xC ? 0xC0000206 : 0;
                memmove(v105, &Src, v43);
                *(_QWORD *)(v4 + 56) = 12LL;
              }
              else
              {
                TraceLoggingGetCollectionDescFailed(v8, v39);
                DeviceProperty = -1073741762;
                *(_QWORD *)(v4 + 56) = v38;
              }
              goto LABEL_218;
            }
            v76 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
            if ( v76 )
            {
              if ( *(_DWORD *)(v6 + 8) < 4u )
              {
                DeviceProperty = -1073741306;
                *(_QWORD *)(v4 + 56) = 4LL;
                TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Invalid Buffer");
              }
              else
              {
                OutputBuffer = 0;
                DeviceProperty = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v76 + 280), &OutputBuffer);
                if ( DeviceProperty >= 0 )
                {
                  **(_DWORD **)(v4 + 24) = OutputBuffer;
                  *(_QWORD *)(v4 + 56) = 4LL;
                }
              }
            }
            else
            {
              DeviceProperty = -1073741667;
              TraceLoggingIrpIoctlFailed(v8, 2703680LL, "Cannot find collection");
            }
            goto LABEL_218;
          }
          if ( v86 != 2703684 )
          {
LABEL_209:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v7) = 3;
              WPP_RECORDER_SF_qdqL(
                *(_QWORD *)(v8 + 672),
                v7,
                4,
                65,
                (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                *(_DWORD *)(v10 + 8),
                *(_QWORD *)(v10 + 48),
                v86);
            }
            DeviceProperty = -1073741808;
            goto LABEL_218;
          }
          v77 = GetHidclassCollection(v8, *(unsigned int *)(v10 + 8));
          if ( !v77 )
          {
            DeviceProperty = -1073741667;
            TraceLoggingIrpIoctlFailed(v8, 2703684LL, "Cannot find collection");
            goto LABEL_218;
          }
          DeviceProperty = QueuePowerEventIrp(v77, v4);
          if ( DeviceProperty != 259 )
            goto LABEL_218;
          LOBYTE(v109) = 0;
          HidpFdoResumeIdleForIo(v8, v4);
          v37 = 0;
          goto LABEL_219;
      }
    }
    DeviceProperty = -1073741667;
    v11 = "Device not started";
  }
  else
  {
    DeviceProperty = -1073741585;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
  }
  TraceLoggingIrpIoctlFailed(v8, v7, v11);
LABEL_218:
  v37 = 1;
LABEL_219:
  v15 = v86;
LABEL_220:
  if ( v37 )
  {
LABEL_221:
    *(_DWORD *)(v4 + 48) = DeviceProperty;
    IofCompleteRequest((PIRP)v4, 0);
    if ( v88 )
    {
      v78 = 0;
      v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 384));
      v107 = v79;
      v80 = *(_DWORD *)(v8 + 1844);
      if ( v80 <= 0 )
      {
        HidpDbgBreak("Invalid InFlightIoCount");
        v80 = *(_DWORD *)(v8 + 1844);
        v79 = v107;
      }
      v81 = v80 - 1;
      *(_DWORD *)(v8 + 1844) = v81;
      if ( !v81 && *(_BYTE *)(v8 + 1724) )
      {
        *(_BYTE *)(v8 + 1724) = 0;
        v78 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 384), v79);
      if ( v78 )
        HIDSM_AddEvent((PVOID)(v8 + 704));
      HidpFdoReleasePoFxPowerReferenceWithTag(v8, 8LL, v4);
    }
  }
  LOBYTE(v12) = v109;
LABEL_231:
  if ( v89 )
  {
    if ( (_BYTE)v12 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_242;
      WPP_RECORDER_SF_qdqqcLdd(
        *(_QWORD *)(v8 + 672),
        *(_QWORD *)(v10 + 64),
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v85,
        v15,
        DeviceProperty,
        v87);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_242;
      v82 = DeviceProperty;
      if ( v87 )
        v82 = 3;
      WPP_RECORDER_SF_qdqqcLd(
        *(_QWORD *)(v8 + 672),
        v7,
        a3,
        a4,
        BugCheckOnFailure,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v85,
        v15,
        v82);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      4,
      68,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
LABEL_242:
  if ( v87 )
    return 259;
  return (unsigned int)DeviceProperty;
}
