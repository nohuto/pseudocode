/*
 * XREFs of UdpDeleteCompartment @ 0x1C011B9A0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C00F25D0 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
