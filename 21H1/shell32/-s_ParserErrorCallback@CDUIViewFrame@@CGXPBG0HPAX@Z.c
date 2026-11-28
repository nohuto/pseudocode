/*
 * XREFs of ?s_ParserErrorCallback@CDUIViewFrame@@CGXPBG0HPAX@Z @ 0x698F9BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CDUIViewFrame::s_ParserErrorCallback(const unsigned __int16 *a1, LPCWSTR pszStr2, int a3, void *a4)
{
  StrCmpICW(L"ViewLayout", pszStr2);
}
