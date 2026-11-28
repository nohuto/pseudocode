/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01BA50C
 * Callers:
 *     TcpStopInetModule @ 0x1C00FDC20 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C011B840 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
