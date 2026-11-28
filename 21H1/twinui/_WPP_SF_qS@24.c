/*
 * XREFs of _WPP_SF_qS@24 @ 0x10372E93
 * Callers:
 *     ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135 (-Shutdown@MiracastConnection@@QAEXXZ.c)
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_qS(USHORT MessageNumber, int a2, TRACEHANDLE LoggerHandle, char a4, const unsigned __int16 *a5)
{
  const wchar_t *v5; // esi
  unsigned int v6; // edx

  v5 = a5;
  if ( a5 )
    v6 = 2 * wcslen(a5) + 2;
  else
    v6 = 10;
  if ( !a5 )
    v5 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           MessageNumber,
           &a4,
           4,
           v5,
           v6,
           0);
}
