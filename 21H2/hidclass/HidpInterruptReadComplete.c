/*
 * XREFs of HidpInterruptReadComplete @ 0x1C000A710
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     HidpDistributeInterruptReport @ 0x1C000AE40 (HidpDistributeInterruptReport.c)
 *     CheckReportPowerEvent @ 0x1C000B260 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C000B3C0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B440 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000B4AC (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C760 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C970 (WPP_RECORDER_SF_qqd.c)
 *     Feature_365059387__private_IsEnabledDeviceUsage @ 0x1C00105FC (Feature_365059387__private_IsEnabledDeviceUsage.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010650 (WPP_RECORDER_SF_qdd.c)
 *     memmove @ 0x1C0014000 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0018F64 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C00191D8 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019324 (WPP_RECORDER_SF_qq.c)
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // r15
  int v9; // eax
  bool v10; // al
  int v11; // ebp
  unsigned __int8 *v12; // r14
  unsigned __int8 v13; // r12
  __int64 ReportIdentifier; // rax
  __int64 v15; // rdi
  int v16; // esi
  __int64 CollectionDesc; // rax
  __int64 v18; // rdi
  unsigned int v19; // r13d
  int v20; // r9d
  int v21; // ecx
  unsigned int v22; // ecx
  _QWORD *v23; // rcx
  char *v24; // rdi
  char *v25; // rdi
  signed __int32 v26; // eax
  int IsEnabledDeviceUsage; // eax
  size_t v28; // r8
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // [rsp+20h] [rbp-78h]
  __int64 HidclassCollection; // [rsp+50h] [rbp-48h]
  __int64 v33; // [rsp+58h] [rbp-40h]
  bool v35; // [rsp+B0h] [rbp+18h]
  char v36; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      22,
      (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids);
  if ( *(_BYTE *)(a3 + 2040) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 232);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_9;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 240) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_9;
  }
  if ( v7 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1976));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1984));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2000));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 1992));
    _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2008));
    v9 = *(_DWORD *)(v4 + 48);
    if ( v9 >= 0 )
    {
      *(_QWORD *)(a3 + 2016) = MEMORY[0xFFFFF78000000014];
      v9 = *(_DWORD *)(v4 + 48);
    }
    *(_DWORD *)(a3 + 2024) = v9;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    v35 = v10;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v11 = *(_DWORD *)(v4 + 56);
      v12 = *(unsigned __int8 **)(v4 + 112);
      if ( v11 > 0 )
      {
        do
        {
          if ( **(_BYTE **)(a3 + 176) )
          {
            v13 = *v12++;
            --v11;
          }
          else
          {
            v13 = 0;
          }
          ReportIdentifier = GetReportIdentifier(a3, v13);
          v15 = ReportIdentifier;
          if ( !ReportIdentifier )
            break;
          v16 = *(unsigned __int16 *)(ReportIdentifier + 2) - 1;
          if ( !v13 )
            v16 = *(unsigned __int16 *)(ReportIdentifier + 2);
          if ( v16 <= 0 )
          {
            if ( v16 <= v11 )
              break;
LABEL_66:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                28,
                (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
                *(_QWORD *)a3,
                v16);
            }
            break;
          }
          if ( v16 > v11 )
            goto LABEL_66;
          HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
          CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v15 + 1));
          v33 = CollectionDesc;
          v18 = CollectionDesc;
          if ( !HidclassCollection || !CollectionDesc )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                27,
                (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
                *(_QWORD *)a3);
            }
            break;
          }
          v19 = v16;
          if ( (unsigned int)Feature_365059387__private_IsEnabledDeviceUsage() )
          {
            v21 = *(unsigned __int16 *)(v18 + 20);
            v22 = (_WORD)v21 ? v21 - 1 : 0;
            if ( v16 > v22 )
            {
              v19 = v22;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v6) = 3;
                WPP_RECORDER_SF_qdd(
                  *(_QWORD *)(a3 + 688),
                  v6,
                  5,
                  24,
                  (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
                  *(_QWORD *)a3,
                  v13,
                  v16 - v22);
              }
            }
          }
          v23 = *(_QWORD **)(a3 + 288);
          if ( !v23
            || (LODWORD(v6) = (_DWORD)MmBadPointer, v23 == MmBadPointer)
            || (v24 = (char *)v23[*(unsigned int *)(HidclassCollection + 4)]) == 0LL
            || v24 == MmBadPointer )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 688),
                5,
                5,
                26,
                (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
                *(_QWORD *)a3);
            }
          }
          else
          {
            v25 = v24 + 32;
            if ( v25 && v25 != MmBadPointer )
            {
              v26 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 584), 0, 0);
              LODWORD(v6) = *((_DWORD *)v25 + 1);
              if ( (_DWORD)v6 == 3 || v26 == 1 )
              {
                **(_BYTE **)(HidclassCollection + 288) = v13;
                IsEnabledDeviceUsage = Feature_365059387__private_IsEnabledDeviceUsage();
                v28 = v19;
                if ( !IsEnabledDeviceUsage )
                  v28 = v16;
                memmove((void *)(*(_QWORD *)(HidclassCollection + 288) + 1LL), v12, v28);
                CheckReportPowerEvent(
                  v29,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 288),
                  *(unsigned __int16 *)(v33 + 20));
                HidpDistributeInterruptReport(
                  a3,
                  HidclassCollection,
                  *(_QWORD *)(HidclassCollection + 288),
                  *(unsigned __int16 *)(v33 + 20),
                  v25[257]);
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qdqLc(
                  *(_QWORD *)(a3 + 688),
                  v6,
                  HidclassCollection,
                  v20,
                  v31,
                  *(_QWORD *)(*((_QWORD *)v25 + 8) + 32LL),
                  *((_DWORD *)v25 + 2),
                  *((_QWORD *)v25 + 6),
                  v6,
                  v26);
              }
            }
          }
          v11 -= v16;
          v12 += v16;
        }
        while ( v11 > 0 );
        v4 = a2;
        v10 = v35;
      }
      *(_QWORD *)(v7 + 216) = -10000000LL;
    }
    if ( v10 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 688),
            5,
            5,
            29,
            (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
            *(_QWORD *)a3,
            v4);
LABEL_79:
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
        goto LABEL_12;
      }
      v30 = *(_DWORD *)(v4 + 48);
      if ( v30 < 0 )
      {
        if ( v30 == -1073741438 && (*(_DWORD *)(a3 + 1752) & 0x2000) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v6) = 3;
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(a3 + 688),
              v6,
              5,
              31,
              (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
              *(_QWORD *)a3,
              v4,
              130);
          }
          KeSetEvent((PRKEVENT)(v7 + 32), 0, 0);
          goto LABEL_79;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 688),
            v6,
            5,
            32,
            (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
            *(_QWORD *)a3,
            v4,
            v30);
        }
        KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
      }
      else
      {
        v36 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 688),
            5,
            5,
            30,
            (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
            *(_QWORD *)a3,
            v4);
        HidpSubmitInterruptRead(a3, v7, &v36);
      }
    }
  }
  else
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a3 + 688),
        v6,
        5,
        23,
        (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
        *(_QWORD *)a3);
    }
    TraceLoggingInterruptReadCompleteFailed(a3, v6);
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      33,
      (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids);
  return 3221225494LL;
}
