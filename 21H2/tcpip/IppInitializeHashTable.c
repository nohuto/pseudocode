/*
 * XREFs of IppInitializeHashTable @ 0x1C016AF3C
 * Callers:
 *     IppInitializeLockedHashTable @ 0x1C016AFF8 (IppInitializeLockedHashTable.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  PVOID PoolWithTagPriority; // rax
  __int64 v5; // r8
  _QWORD *v7; // rcx

  v2 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x800uLL, 0x63645049u, LowPoolPriority);
  *(_QWORD *)(a1 + 8) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x800uLL);
    do
    {
      v7 = (_QWORD *)(v2 + *(_QWORD *)(a1 + 8));
      v2 += 16LL;
      v7[1] = v7;
      *v7 = v7;
      --v3;
    }
    while ( v3 );
    return 0LL;
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"hash table (IPNG)");
    return 3221225626LL;
  }
}
