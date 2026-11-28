/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C0057410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-38h]
  const GUID *v13[3]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(v2 + 6296);
  memset(v13, 0, sizeof(v13));
  v4 = *(_OWORD **)(a1 + 40);
  if ( v4 )
  {
    v5 = (const GUID *)&v13[1];
    *(_OWORD *)&v13[1] = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v13[0] = v5;
  v7 = IoSetActivityIdThread(v5, a2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v12) = 11;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v13[0], v8, v12);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v3 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_525459da9d42324cc16d1bd0cefdd3f6_Traceguids,
      "TxfRmRestartWorkItemRoutine",
      v3,
      v3 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v3 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v2, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v3);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v12) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v13[0], v10, v12);
  }
  return IoClearActivityIdThread(v7);
}
