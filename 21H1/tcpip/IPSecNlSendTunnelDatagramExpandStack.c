/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x1C0185D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}
