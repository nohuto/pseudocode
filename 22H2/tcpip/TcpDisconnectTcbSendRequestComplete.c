/*
 * XREFs of TcpDisconnectTcbSendRequestComplete @ 0x1C00A4560
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C010184C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpDisconnectTcbSendRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a1)(
      *(_QWORD *)(a1 + 8),
      *(unsigned int *)(a1 + 20),
      *(_QWORD *)(a1 + 24));
    return FsbFree(a1);
  }
  return result;
}
