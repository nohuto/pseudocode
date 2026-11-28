/*
 * XREFs of WfpAlepFindRemoteEndpoint @ 0x1C00450C0
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0044EB0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C01344E8 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0044150 (WfpAlepIsSameEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C005C644 (WfpLruCleanupDpc.c)
 */

__int64 __fastcall WfpAlepFindRemoteEndpoint(__int64 a1, ULONG_PTR *a2, unsigned int a3)
{
  ULONG_PTR v3; // rdx
  unsigned __int64 v5; // rdi
  __int64 v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r11
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v5 = (unsigned __int64)a3 << 7;
  memset(&Context, 0, sizeof(Context));
  v7 = 0LL;
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v5 + 72), v3, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v5 + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-25].Signature, a1) )
    {
      v7 = v10;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v5 + 128))
                    / 0x3E8) > (unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, a3);
  }
  return v7;
}
