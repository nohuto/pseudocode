/*
 * XREFs of AleGetTickCount @ 0x1C0009A08
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetTickCount(int a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( a1 == 1 )
    return KeQueryInterruptTimePrecise(&v2);
  else
    return MEMORY[0xFFFFF78000000008];
}
