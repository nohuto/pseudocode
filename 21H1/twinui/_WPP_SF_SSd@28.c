/*
 * XREFs of _WPP_SF_SSd@28 @ 0x103E7B93
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SSd(
        USHORT a1,
        const GUID *a2,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        char a6)
{
  const wchar_t *v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // ebx
  const wchar_t *v9; // ecx

  v6 = a5;
  v7 = 10;
  if ( a5 )
    v8 = 2 * wcslen(a5) + 2;
  else
    v8 = 10;
  if ( !a5 )
    v6 = L"NULL";
  v9 = a4;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v9 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, a2, a1, v9, v7, v6, v8, &a6, 4, 0);
}
