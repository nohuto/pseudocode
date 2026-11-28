/*
 * XREFs of _WPP_SF_SdSd@32 @ 0x103E7C32
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SdSd(
        USHORT a1,
        int a2,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        char a5,
        const unsigned __int16 *a6,
        char a7)
{
  const wchar_t *v7; // esi
  unsigned int v8; // edi

  v7 = a6;
  if ( a6 )
    v8 = 2 * wcslen(a6) + 2;
  else
    v8 = 10;
  if ( !a6 )
    v7 = L"NULL";
  if ( a4 )
    return _TraceMessage(
             LoggerHandle,
             0x2Bu,
             &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
             a1,
             a4,
             2 * wcslen(a4) + 2,
             &a5,
             4,
             v7,
             v8,
             &a7,
             4,
             0);
  else
    return _TraceMessage(
             LoggerHandle,
             0x2Bu,
             &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
             a1,
             L"NULL",
             10,
             &a5,
             4,
             v7,
             v8,
             &a7,
             4,
             0);
}
