/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0009798
 * Callers:
 *     WfpAleClassify @ 0x1C00096C8 (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     DetermineKeywords @ 0x1C012AF58 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
