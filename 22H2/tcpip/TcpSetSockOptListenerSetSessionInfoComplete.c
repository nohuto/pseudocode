/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010A470
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0109EF0 (TcpSetSockOptListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0048600 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptListenerSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceListener(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}
