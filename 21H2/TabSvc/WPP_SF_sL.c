/*
 * XREFs of WPP_SF_sL @ 0x18001E7A0
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003A20 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
           96LL,
           "PENSERVICE_CServiceModule::HandlerEx");
}
