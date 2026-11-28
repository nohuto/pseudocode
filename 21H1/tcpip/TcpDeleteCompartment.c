/*
 * XREFs of TcpDeleteCompartment @ 0x1C00FD780
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F25D0 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
