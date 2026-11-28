/*
 * XREFs of IsICMPError @ 0x1C01216C4
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x1C0121C4C (ProcessIcmpErrorClassify.c)
 *     WfpGetConnectionContext @ 0x1C01251F0 (WfpGetConnectionContext.c)
 * Callees:
 *     RetrieveICMPInformation @ 0x1C007DAEC (RetrieveICMPInformation.c)
 */

__int64 __fastcall IsICMPError(__int16 a1, unsigned __int8 *a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  if ( a4 )
    NetioRetreatNetBufferList(a3, 8LL, 0LL);
  RetrieveICMPInformation(a1, a2, a3, a5, (int *)&v10);
  if ( a4 )
    NetioAdvanceNetBufferList(a3, 8LL);
  return v10;
}
