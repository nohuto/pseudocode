/*
 * XREFs of IppCreateProxyNeighbor @ 0x1C0173E1C
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x1C0173CA0 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindProxyNeighbor @ 0x1C0173F64 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppCreateProxyNeighbor(_QWORD *a1, const void *a2, __int64 a3)
{
  char v3; // bp
  size_t v6; // rbx
  _QWORD *PoolWithTagPriority; // rax
  __int64 v9; // r8
  _QWORD *v10; // rdx

  v3 = a3;
  LOBYTE(a3) = 1;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  if ( IppFindProxyNeighbor(a1, a2, a3) )
    return 3221226026LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v6 + 24, 0x676E7049u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v10 = (_QWORD *)a1[74];
    if ( (_QWORD *)*v10 != a1 + 73 )
      __fastfail(3u);
    *PoolWithTagPriority = a1 + 73;
    PoolWithTagPriority[1] = v10;
    *v10 = PoolWithTagPriority;
    a1[74] = PoolWithTagPriority;
    *((_BYTE *)PoolWithTagPriority + 16) = v3;
    memmove(PoolWithTagPriority + 3, a2, v6);
    return 0LL;
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"proxy neighbor (IPNG)");
    return 3221225626LL;
  }
}
