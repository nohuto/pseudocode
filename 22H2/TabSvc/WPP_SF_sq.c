/*
 * XREFs of WPP_SF_sq @ 0x18001EA00
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1, unsigned __int16 a2)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
           a2,
           "PENSERVICE_CServiceModule::ServiceMainBegin");
}
