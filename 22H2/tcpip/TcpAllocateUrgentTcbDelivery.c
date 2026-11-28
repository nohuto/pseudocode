/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C0107BEC
 * Callers:
 *     TcpRequestReceive @ 0x1C0005C40 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

PVOID __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x44556354u);
  *(_QWORD *)(a1 + 544) = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_QWORD *)(*(_QWORD *)(a1 + 544) + 64LL) = *(_QWORD *)(a1 + 544) + 40LL;
    return *(PVOID *)(a1 + 544);
  }
  return result;
}
