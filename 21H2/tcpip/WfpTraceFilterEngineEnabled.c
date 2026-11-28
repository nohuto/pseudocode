/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C001F310
 * Callers:
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     DetermineKeywords @ 0x1C012AC54 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
