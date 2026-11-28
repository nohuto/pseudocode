/*
 * XREFs of IsICMPError @ 0x1C011FC40
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x1C01201C8 (ProcessIcmpErrorClassify.c)
 *     WfpGetConnectionContext @ 0x1C0123770 (WfpGetConnectionContext.c)
 * Callees:
 *     RetrieveICMPInformation @ 0x1C008674C (RetrieveICMPInformation.c)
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
