/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1C0103A34
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDCD8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C0100494 (TcpTcbChangeFastopenState.c)
 *     TcpGenerateFastopenCookie @ 0x1C01037AC (TcpGenerateFastopenCookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  unsigned __int64 v9; // rtt
  __int64 v10; // rdx
  _BYTE *v11; // rax
  PVOID PoolWithTag; // rax
  __int128 Source1; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  GUID v15; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 568) = PoolWithTag;
    if ( !PoolWithTag )
      return;
    if ( (int)TcpGenerateFastopenCookie((__int64)PoolWithTag, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 568), 0x43466354u);
      *(_QWORD *)(a1 + 568) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  v14 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  Source1 = 0LL;
  if ( *((_DWORD *)PartitionTable + 48 * (v9 % (unsigned __int16)PartitionCount) + 39) > (unsigned int)SynRcvdLimit )
  {
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0207DEA & 4) != 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      McTemplateK0pq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_SYN_RCVD_LIMIT,
        &v15,
        a1,
        SynRcvdLimit);
    }
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 104);
    return;
  }
  if ( (int)TcpGenerateFastopenCookie((__int64)&Source1, a4, a5, a6) < 0 )
    return;
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 100);
    return;
  }
  v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
  *(_QWORD *)(a1 + 568) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    v11[16] = v14;
    goto LABEL_17;
  }
}
