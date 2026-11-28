/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01B8788
 * Callers:
 *     TcpStopInetModule @ 0x1C00FC500 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C011A120 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
