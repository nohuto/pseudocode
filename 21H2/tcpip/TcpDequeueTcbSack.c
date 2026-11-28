/*
 * XREFs of TcpDequeueTcbSack @ 0x1C00883EC
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE874 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDequeueTcbSack(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // r9
  int v7; // edx
  __int64 result; // rax
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // rdx
  int v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 800);
  v5 = 0;
  do
  {
    v6 = *(_QWORD *)(v4 + 24);
    v7 = *(_DWORD *)(v6 + 8);
    if ( a2 - v7 <= 0 )
      break;
    if ( a2 - *(_DWORD *)(v6 + 12) < 0 )
    {
      *(_DWORD *)(v4 + 40) += v7 - a2;
      v9 = a2 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 8) = a2;
      v5 += v9;
      v4 = *(_QWORD *)(a1 + 800);
      break;
    }
    --*(_DWORD *)(v4 + 32);
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) -= *(_DWORD *)(v6 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) += *(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 12);
    v5 += *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 800) + 24LL) = *(_QWORD *)v6;
    FsbFree(v6);
    v4 = *(_QWORD *)(a1 + 800);
  }
  while ( *(_QWORD *)(v4 + 24) );
  if ( a2 - *(_DWORD *)(v4 + 52) <= 0 )
  {
    *(_DWORD *)(v4 + 48) += v5 + *(_DWORD *)(a1 + 124) - a2;
  }
  else
  {
    *(_DWORD *)(v4 + 52) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = 0;
  }
  result = *(_QWORD *)(a1 + 800);
  if ( *(_DWORD *)(result + 32) )
  {
LABEL_6:
    if ( dword_1C01FFDA4 != 1 )
      return result;
    goto LABEL_7;
  }
  if ( dword_1C01FFDA4 != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && (byte_1C0207DE2 & 0x40) != 0 )
  {
    v10 = *(_DWORD *)(a1 + 132);
    v14 = 0LL;
    v12 = *(_DWORD *)(a1 + 124);
    v13 = a1;
    result = McTemplateK0pqqzq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_LOSS_RECOVERY_SACK_EXIT,
               (unsigned int)&v13,
               a1,
               v12,
               v10,
               0LL,
               0);
    goto LABEL_6;
  }
LABEL_7:
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && (byte_1C0207DE8 & 1) != 0 )
  {
    v11 = *(_DWORD **)(a1 + 800);
    v14 = 0LL;
    v13 = a1;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_SACK_UPDATE,
             (unsigned int)&v13,
             a1,
             *(_DWORD *)(a1 + 124),
             *(_DWORD *)(a1 + 132),
             v11[8],
             v11[10],
             v11[11],
             v11[12],
             a1,
             0LL);
  }
  return result;
}
