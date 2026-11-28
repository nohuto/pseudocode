/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C004C230
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C01294A4 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
