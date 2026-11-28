/*
 * XREFs of _WPP_SF_SP@24 @ 0x10375A3D
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_SP(TRACEHANDLE LoggerHandle, const unsigned __int16 *a2, char a3)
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
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_b4ae2407b68c30b423e169615208129f_Traceguids, 0x16u, v3, v4, &a3, 4, 0);
}
