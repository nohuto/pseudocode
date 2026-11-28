/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C00647B4
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0064BEC (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

PVOID __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID result; // rax

  result = *(PVOID *)(a1 + 800);
  if ( !result )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x65526354u);
    *(_QWORD *)(a1 + 800) = result;
    if ( result )
    {
      memset(result, 0, 0x48uLL);
      **(_DWORD **)(a1 + 800) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
      return *(PVOID *)(a1 + 800);
    }
  }
  return result;
}
