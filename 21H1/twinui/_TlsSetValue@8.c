/*
 * XREFs of _TlsSetValue@8 @ 0x10127F15
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x103CD2CE (-_InitParserForThread@CDUIResourceManager@@AAEJXZ.c)
 *     ?_UninitParserForThread@CDUIResourceManager@@AAEXXZ @ 0x103CD3EE (-_UninitParserForThread@CDUIResourceManager@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return __imp__TlsSetValue@8(dwTlsIndex, lpTlsValue);
}
