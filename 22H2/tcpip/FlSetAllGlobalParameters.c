/*
 * XREFs of FlSetAllGlobalParameters @ 0x1C019B270
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  _BYTE *v2; // rbx
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbp
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  NewIrql = 0;
  if ( !v1 )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 || *(_DWORD *)(a1 + 40) < 2u )
    return 3221225485LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( !*(_QWORD *)(v3 + 640) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), &NewIrql);
  *(_BYTE *)(v3 + 656) = *v2;
  *(_BYTE *)(v3 + 657) = v2[1];
  v5 = *(_QWORD *)(v3 + 488);
  while ( v5 != v3 + 480 )
  {
    v6 = v5 - 16;
    if ( (*(_DWORD *)(v5 - 16 + 856) & 1) != 0
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 64), 1u) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int64, __int64))(v3 + 648))(v5 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), &NewIrql);
      v5 = *(_QWORD *)(v5 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 64), 1u);
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
  KeLowerIrql(NewIrql);
  return 0LL;
}
