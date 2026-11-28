/*
 * XREFs of TlsGetValue_0 @ 0x1800BAFD6
 * Callers:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18000DE44 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000E170 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x1803F9740 (-DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall TlsGetValue_0(DWORD dwTlsIndex)
{
  return TlsGetValue(dwTlsIndex);
}
