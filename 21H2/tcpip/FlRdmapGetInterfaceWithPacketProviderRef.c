/*
 * XREFs of FlRdmapGetInterfaceWithPacketProviderRef @ 0x1C01AA45C
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter @ 0x1C01AAA90 (TlRdmaProviderOpenNDKAdapter.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 */

_QWORD *__fastcall FlRdmapGetInterfaceWithPacketProviderRef(__int64 a1, int a2)
{
  _QWORD *i; // rax
  _QWORD *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v5 = i - 2;
    if ( *((_DWORD *)i + 230) == a2 )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v5[10], 1u) )
        goto LABEL_8;
      break;
    }
  }
  v5 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v5;
}
