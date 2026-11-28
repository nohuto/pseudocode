/*
 * XREFs of TcpDetachAf @ 0x1C0116F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     OlmNotifyDetachAf @ 0x1C00FBCAC (OlmNotifyDetachAf.c)
 */

void __fastcall TcpDetachAf(__int64 a1)
{
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 3))(*(unsigned __int16 *)(a1 + 24));
  OlmNotifyDetachAf(*(_WORD *)(a1 + 24));
}
