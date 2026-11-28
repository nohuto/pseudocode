/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C00464F4
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001A9C8 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001C5A0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C00464C0 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0133D70 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C013F650 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *a1, __int64 *a2)
{
  KSPIN_LOCK *v2; // r8
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG_PTR v9; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v11; // r8
  char v12; // al
  __int64 v13; // r11
  __int64 v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v2 = (KSPIN_LOCK *)endpointHandleTable;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v6 = (unsigned int)a1 & (*(_DWORD *)endpointHandleTable - 1);
  *a2 = 0LL;
  v7 = 0LL;
  v8 = 384 * v6;
  RtlAcquireScalableReadLock(&v2[48 * v6 + 8]);
  v9 = (ULONG_PTR)a1;
  if ( !a1 )
    v9 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), v9, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == a1 )
    {
      v12 = WfpAleIncrementWaitRefEx(&i[-18].Signature, 1LL);
      v7 = v13 & -(__int64)(v12 != 0);
      break;
    }
  }
  LOBYTE(v11) = 0;
  RtlReleaseScalableReadLock((char *)endpointHandleTable + v8 + 64, 0LL, v11);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(v14, "WfpAleAcquireEndpoint", 3221226021LL);
  *a2 = v7;
  return v4;
}
