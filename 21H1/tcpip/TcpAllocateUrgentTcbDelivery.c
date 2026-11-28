/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C01095EC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpRequestReceive @ 0x1C0052D20 (TcpRequestReceive.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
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
