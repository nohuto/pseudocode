/*
 * XREFs of _WPP_SF_lSl@28 @ 0x10372E09
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_lSl(TRACEHANDLE LoggerHandle, char a2, const unsigned __int16 *a3, char a4)
{
  const wchar_t *v4; // ecx
  unsigned int v5; // edx

  v4 = a3;
  if ( a3 )
    v5 = 2 * wcslen(a3) + 2;
  else
    v5 = 10;
  if ( !a3 )
    v4 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           0x21u,
           &a2,
           4,
           v4,
           v5,
           &a4,
           4,
           0);
}
