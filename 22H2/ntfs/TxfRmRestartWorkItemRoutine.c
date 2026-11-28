/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C0055CB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_sq_guid_ @ 0x1C004A228 (WPP_SF_sq_guid_.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  const GUID *v12[3]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(v1 + 6296);
  memset(v12, 0, sizeof(v12));
  v3 = *(_OWORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = (const GUID *)&v12[1];
    *(_OWORD *)&v12[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v12[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v12[0], v7, v11);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v2 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_fcea797dbc9b31d36c3117f5ae0db618_Traceguids,
      "TxfRmRestartWorkItemRoutine",
      v2,
      v2 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v2 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v1, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v2);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v12[0], v9, v11);
  }
  return IoClearActivityIdThread(v6);
}
