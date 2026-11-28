/*
 * XREFs of UdpDeleteCompartment @ 0x1C011B610
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F25B8 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
