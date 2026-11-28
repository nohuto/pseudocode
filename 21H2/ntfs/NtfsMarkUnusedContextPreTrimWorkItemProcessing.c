/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001DFF0 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C001EBCC (NtfsFreeMarkUnusedContext.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C002A750 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002A8E4 (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00434E8 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0044D34 (WPP_SF_qqq.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDqi @ 0x1C0045E00 (WPP_SF_qDqi.c)
 *     WPP_SF_qqDii @ 0x1C0045E74 (WPP_SF_qqDii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0144CAC (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  unsigned int v1; // r12d
  __int64 v2; // rdi
  __int64 v3; // r13
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  KIRQL v6; // al
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rsi
  _QWORD **result; // rax
  __int64 v12; // rcx
  _OWORD *v13; // rax
  _BYTE *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v20; // eax
  int v21; // r14d
  bool v22; // sf
  LARGE_INTEGER v23; // rax
  unsigned __int64 v24; // r9
  LONGLONG v25; // r8
  __int64 v26; // r15
  __int64 v27; // r10
  unsigned __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rax
  _IRP *v31; // rbx
  _QWORD *v32; // rax
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v34; // rbx
  char *v35; // rbx
  char *v36; // r14
  int v37; // r12d
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // [rsp+30h] [rbp-81h]
  __int64 v45; // [rsp+48h] [rbp-69h]
  PVOID v46; // [rsp+50h] [rbp-61h]
  char v47; // [rsp+68h] [rbp-49h]
  unsigned int v48; // [rsp+6Ch] [rbp-45h]
  _QWORD *v49; // [rsp+70h] [rbp-41h] BYREF
  _QWORD **v50; // [rsp+78h] [rbp-39h]
  PVOID Entry[2]; // [rsp+80h] [rbp-31h] BYREF
  unsigned int v52; // [rsp+90h] [rbp-21h]
  _DWORD v53[3]; // [rsp+94h] [rbp-1Dh] BYREF
  __int64 v54; // [rsp+A0h] [rbp-11h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v56[24]; // [rsp+C0h] [rbp+Fh] BYREF

  v1 = *(_DWORD *)(a1 + 480) + 0x40000000;
  memset(v53, 0, sizeof(v53));
  v2 = a1;
  v54 = 0LL;
  v3 = 0LL;
  v4 = v1 >> *(_DWORD *)(a1 + 488);
  v5 = 0;
  v52 = v4;
  memset(&Event, 0, sizeof(Event));
  v48 = 0;
  memset(v56, 0, sizeof(v56));
  v47 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1);
  }
  v50 = &v49;
  v49 = &v49;
  Entry[1] = Entry;
  Entry[0] = Entry;
  while ( 1 )
  {
LABEL_4:
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
    v7 = (_OWORD *)(v2 + 1760);
    if ( *(_OWORD **)v7 == v7 )
    {
      Entry[1] = Entry;
      Entry[0] = Entry;
      if ( v49 == &v49 )
        *(_BYTE *)(v2 + 1808) = 0;
    }
    else
    {
      *(_OWORD *)Entry = *v7;
      *((_QWORD *)Entry[0] + 1) = Entry;
      *(_QWORD *)Entry[1] = Entry;
      *(_QWORD *)(v2 + 1768) = v2 + 1760;
      *(_QWORD *)v7 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v6);
    v10 = Entry[0];
    if ( Entry[0] != Entry )
    {
      while ( 1 )
      {
        v2 = v10[2];
        v12 = *(_QWORD *)(v10[3] + 48LL);
        if ( v10[5] == v12 )
        {
          v13 = (_OWORD *)v10[6];
          if ( v13 )
          {
            v14 = &v56[8];
            *(_OWORD *)&v56[8] = *v13;
          }
          else
          {
            v14 = 0LL;
          }
          *(_QWORD *)v56 = v14;
          v54 = IoSetActivityIdThread(v14, v8);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_START, *(_QWORD *)v56);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 1536));
        if ( *(_BYTE *)(v2 + 5569)
          || (dword_1C0097350 & 0x20000) == 0 && *(_DWORD *)(v2 + 1516)
          || (*(_DWORD *)(v2 + 4) & 0x21) != 1
          || !*(_BYTE *)(v2 + 1545) && *(_QWORD *)(v2 + 1584) && MEMORY[0xFFFFF78000000320] >= *(_QWORD *)(v2 + 1584) )
        {
          goto LABEL_118;
        }
        v15 = *(unsigned int *)(v2 + 1532);
        if ( v10[5] > v15 || (v12 = v10[4], *(_DWORD *)(v12 + 24) > *(_DWORD *)(v2 + 1528)) )
        {
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext(v12, v8);
          v34 = (_QWORD *)SmallMarkUnusedContext;
          if ( !SmallMarkUnusedContext )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                28LL,
                &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                v2,
                v10);
            }
LABEL_118:
            v38 = *v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 )
              goto LABEL_142;
            v39 = (_QWORD *)v10[1];
            if ( (_QWORD *)*v39 != v10 )
              goto LABEL_142;
            *v39 = v38;
            *(_QWORD *)(v38 + 8) = v39;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737464LL);
            v21 = -1073741823;
            if ( !*(_BYTE *)(v2 + 5569) )
            {
              v40 = *(_QWORD *)(v2 + 808);
              v41 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              *(_QWORD *)(v41 + v40 + 568) += v10[5] << *(_BYTE *)(v2 + 488);
              ++*(_QWORD *)(v41 + v40 + 560);
            }
            goto LABEL_42;
          }
          NtfsTransferMaxDataSetRanges((unsigned int)v15, v10, SmallMarkUnusedContext);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              27LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v34,
              v10);
          }
          v10 = v34;
        }
        else
        {
          v16 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            goto LABEL_142;
          v17 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v17 != v10 )
            goto LABEL_142;
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            29LL,
            &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
            v2,
            v10);
        }
        v18 = v10[4];
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v35 = (char *)(v18 + *(unsigned int *)(v18 + 20));
          v36 = &v35[*(unsigned int *)(v18 + 24)];
          v37 = 0;
          while ( v35 < v36 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              LODWORD(v44) = v37;
              WPP_SF_qqDii(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                &WPP_GLOBAL_Control,
                v9,
                v2,
                v10,
                v44,
                *(_QWORD *)v35,
                *((_QWORD *)v35 + 1));
              ++v37;
            }
            v35 += 16;
          }
          v4 = v52;
        }
        KeInitializeEvent(&Event, NotificationEvent, 0);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        LODWORD(v46) = 3;
        LODWORD(v45) = 0;
        v20 = NtfsDeviceIoControlAsync3(
                0,
                *(_QWORD *)(v2 + 224),
                v2,
                (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                (__int64)&Event,
                v18,
                *(_DWORD *)(v18 + 24) + *(_DWORD *)(v18 + 20),
                v45,
                v46,
                (__int64)v53,
                (__int64)&v53[1]);
        v21 = v20;
        if ( NtfsStatusDebugFlags )
        {
          v22 = v20 < 0;
          if ( !v20 )
            goto LABEL_31;
          if ( v20 != 294
            && (unsigned int)(v20 - 298) > 1
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741608
            && v20 != -1073741802
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 3737368LL);
          }
        }
        v22 = v21 < 0;
LABEL_31:
        if ( v22 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            v5 = v48;
          }
          else
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              WPP_SF_qqD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                32LL,
                &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                v2,
                v10);
            v5 = v48;
          }
        }
        else
        {
          if ( v53[0] == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v23 = KeQueryPerformanceCounter(0LL);
          v24 = *(unsigned int *)(v18 + 24);
          v25 = v23.QuadPart - PerformanceCounter.QuadPart;
          v26 = *(_QWORD *)(v2 + 808);
          v27 = v10[5] << *(_BYTE *)(v2 + 488);
          v28 = v24 >> 4;
          v29 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v29 + v26 + 528) += v27;
          *(_QWORD *)(v29 + v26 + 520) += v25;
          ++*(_QWORD *)(v29 + v26 + 512);
          v30 = *(_QWORD *)(v29 + v26 + 528);
          if ( *(_QWORD *)(v2 + 8496) )
          {
            NtfsTelemetryCollectTrimPerfData(v2, 0, v25, v28, v27);
            v30 = *(_QWORD *)(v29 + v26 + 528);
          }
          if ( v30 < 0 || *(__int64 *)(v29 + v26 + 520) < 0 || *(__int64 *)(v29 + v26 + 512) < 0 )
          {
            *(_QWORD *)(v29 + v26 + 528) = 0LL;
            *(_QWORD *)(v29 + v26 + 520) = 0LL;
            *(_QWORD *)(v29 + v26 + 512) = 0LL;
          }
          v31 = *(_IRP **)&v53[1];
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10,
              *(_QWORD *)&v53[1]);
          }
          IoFreeIrp(v31);
          *(_QWORD *)&v53[1] = 0LL;
          v5 = v48;
        }
LABEL_42:
        v3 += v10[5];
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
        if ( v10[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10);
          }
          v32 = v50;
          if ( *v50 != &v49 )
LABEL_142:
            __fastfail(3u);
          v10[1] = v50;
          *v10 = &v49;
          *v32 = v10;
          v50 = (_QWORD **)v10;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
            McTemplateK0pq_EtwWriteTransfer(&v49, &WORKITEM_COMPLETE, *(_QWORD *)v56);
          IoClearActivityIdThread(v54);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              34LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v2,
              v10);
          }
          NtfsFreeMarkUnusedContext(v10);
          v8 = 0LL;
          v10 = 0LL;
        }
        if ( v21 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v10 && (v42 = v10[3]) != 0 )
            v43 = *(_QWORD *)(v42 + 48);
          else
            v43 = -1LL;
          WPP_SF_qDqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v43, v9, v2, v21, v10, v43);
        }
        if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
        v48 = ++v5;
        if ( !v47 )
          goto LABEL_139;
        if ( v49 != &v49 )
        {
          if ( *(_BYTE *)(v2 + 1545) )
            goto LABEL_70;
          if ( v5 >= 0x200
            || v3 >= v4
            || (v8 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) % 4LL,
                v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 4LL)
            || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0 )
          {
LABEL_139:
            if ( *(_BYTE *)(v2 + 1545)
              || v5 >= 0x400
              || v3 >= 2 * v4
              || (v8 = (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) % 2LL,
                  v3 > (*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6416) - *(_QWORD *)(v2 + 328)) / 2LL)
              || v10 && (*(_DWORD *)(v10[3] + 56LL) & 4) != 0 )
            {
LABEL_70:
              LOBYTE(v8) = 1;
            }
            else
            {
              LOBYTE(v8) = 0;
            }
            v47 = NtfsMarkUnusedContextPostTrimProcessing(&v49, v8);
            if ( v47 )
            {
              v5 = 0;
              v48 = 0;
              v3 = 0LL;
            }
            goto LABEL_62;
          }
        }
        *(_BYTE *)(v2 + 1545) = 0;
LABEL_62:
        v10 = Entry[0];
        if ( Entry[0] == Entry )
          goto LABEL_4;
      }
    }
    result = &v49;
    if ( v49 == &v49 )
      return result;
    LOBYTE(v8) = 1;
    v47 = NtfsMarkUnusedContextPostTrimProcessing(&v49, v8);
    v5 = 0;
    v48 = 0;
    v3 = 0LL;
  }
}
