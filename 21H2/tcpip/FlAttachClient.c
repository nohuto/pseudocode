/*
 * XREFs of FlAttachClient @ 0x1C019C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *PoolWithTag; // rax
  void *v12; // rdi
  unsigned int v13; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 216), (signed __int64)PoolWithTag, 0LL) )
  {
    v13 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v12, 0);
    return v13;
  }
  PoolWithTag[2] = 0LL;
  PoolWithTag[4] = 0LL;
  PoolWithTag[1] = a5;
  *PoolWithTag = a4;
  PoolWithTag[3] = a1;
  PoolWithTag[5] = v7;
  *(_DWORD *)(*(_QWORD *)(v7 + 216) + 32LL) = 2;
  *a6 = *(_QWORD *)(v7 + 216);
  *a7 = v7 + 104;
  v13 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)v7,
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v7 + 240),
          (PNDIS_HANDLE)(v7 + 368));
  if ( v13 )
  {
    *(_QWORD *)(v7 + 216) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
