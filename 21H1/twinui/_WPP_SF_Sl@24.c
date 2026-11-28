/*
 * XREFs of _WPP_SF_Sl@24 @ 0x10376284
 * Callers:
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x103760E2 (-UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_Sl(TRACEHANDLE LoggerHandle, const unsigned __int16 *a2, char a3)
{
  const wchar_t *v3; // ecx
  unsigned int v4; // edx

  v3 = a2;
  if ( a2 )
    v4 = 2 * wcslen(a2) + 2;
  else
    v4 = 10;
  if ( !a2 )
    v3 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids, 0x13u, v3, v4, &a3, 4, 0);
}
