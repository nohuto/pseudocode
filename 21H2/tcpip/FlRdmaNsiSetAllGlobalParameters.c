/*
 * XREFs of FlRdmaNsiSetAllGlobalParameters @ 0x1C01A9DB0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C009AD8C (FlpNdisRequestUnderReference.c)
 *     FlRdmaIsGlobalNDKDisabled @ 0x1C0233F20 (FlRdmaIsGlobalNDKDisabled.c)
 */

NTSTATUS __fastcall FlRdmaNsiSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  char *v3; // rax
  NTSTATUS result; // eax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  char v9; // [rsp+78h] [rbp+10h] BYREF
  BOOL ValueData; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  NewIrql = 0;
  if ( !v1 )
    return -1073741811;
  v3 = *(char **)(a1 + 32);
  if ( !v3 || !*(_DWORD *)(a1 + 40) )
    return -1073741811;
  v9 = *v3;
  if ( v9 == ((unsigned __int8)FlRdmaIsGlobalNDKDisabled() == 0) )
    return 0;
  ValueData = v9 == 0;
  result = RtlWriteRegistryValue(1u, L"NDIS\\Parameters", L"NetworkDirectDisable", 4u, &ValueData, 4u);
  if ( result >= 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL;
    RtlAcquireReadLock((volatile signed __int32 *)v5, &NewIrql);
    v6 = *(_QWORD *)(v5 + 32);
    while ( v6 != v5 + 24 )
    {
      v7 = v6 - 16;
      if ( ((*(_DWORD *)(v6 - 16 + 148) & 0x80) != 0) == v9
        || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u) )
      {
        v6 = *(_QWORD *)(v6 + 8);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
        KeLowerIrql(NewIrql);
        FlpNdisRequestUnderReference(v6 - 16, 0, 1u, -66846207, (__int64)&v9, 1, 0LL);
        RtlAcquireReadLock((volatile signed __int32 *)v5, &NewIrql);
        v6 = *(_QWORD *)(v6 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeLowerIrql(NewIrql);
    return 0;
  }
  return result;
}
