/*
 * XREFs of NtOfsPostNewLength @ 0x1C0110F24
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C02529E4 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C0010CC4 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     WPP_SF_qqqD @ 0x1C0042630 (WPP_SF_qqqD.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // rdx
  struct _KEVENT *v8; // rbx
  struct _KEVENT *v9; // rsi
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  unsigned __int64 v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+C8h] [rbp+20h]

  v18 = a2 + 144;
  v4 = a2 + 144;
  v5 = a2 + 104;
  v17 = a2 + 104;
  v6 = a2 + 104;
  v7 = a2 + 144;
LABEL_2:
  FsRtlAcquireHeaderMutex(v5, v7);
  v8 = *(struct _KEVENT **)(a2 + 560);
  while ( v8 != (struct _KEVENT *)(a2 + 560) )
  {
    if ( *(_QWORD *)(a2 + 32) > (__int64)v8->Header.WaitListHead.Blink )
    {
      v9 = v8;
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v9[2].Header.Lock) )
      {
        if ( (HIDWORD(v9[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          NtfsDecrementScbCloseCount((_WORD *)a2);
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (struct _KEVENT *)Flink->Flink != v9 )
            __fastfail(3u);
          Flink->Flink = v10;
          v10->Blink = Flink;
          FsRtlReleaseHeaderMutex(v17, v18);
          if ( a1 )
          {
            if ( *(int *)(a1 + 20) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
              {
                LODWORD(v16) = *(_DWORD *)(a1 + 20);
                WPP_SF_qqqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_03b3aac94366374965bda5d11c2866e5_Traceguids,
                  a1,
                  *(_QWORD *)(a1 + 104),
                  KeGetCurrentThread(),
                  v16);
              }
            }
            v13 = HIDWORD(v9[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v13) = (HIDWORD(v9[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v9[2].Header.Lock, 0LL, v13);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885181LL);
            v14 = *(_QWORD *)&v9[2].Header.Lock;
            LOBYTE(v12) = v14 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v14, -1073741536, v12, 0);
            *(_QWORD *)&v9[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v9, 0);
          v7 = v4;
          v5 = v6;
          goto LABEL_2;
        }
        KeSetEvent(v9 + 1, 0, 0);
      }
    }
    else
    {
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
    }
  }
  return FsRtlReleaseHeaderMutex(v6, v4);
}
