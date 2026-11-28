/*
 * XREFs of TcpDeleteCompartment @ 0x1C00FD740
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F25B8 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
