/*
 * XREFs of FlpInitializeWolPattern @ 0x1C008B0B4
 * Callers:
 *     FlpSetWolPattern @ 0x1C008A3BC (FlpSetWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019D470 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019D7C4 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019E0BC (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019E2D4 (FlpCreateTcpWolPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A0BC4 (FlpSetDirectWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01A55C0 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  unsigned __int64 v8; // rsi

  v8 = (((unsigned __int64)a2 + 31) >> 3) & 0xFFFFFFFC;
  memset(a1, 0, (unsigned int)v8 + a2 + 196);
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[43] = a2;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[41] = a3 != 0LL ? v8 : 0;
  a1[37] = 0;
  a1[42] = a4 != 0LL ? v8 + 196 : 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  if ( a4 )
    *a4 = (char *)a1 + (unsigned int)v8 + 196;
}
