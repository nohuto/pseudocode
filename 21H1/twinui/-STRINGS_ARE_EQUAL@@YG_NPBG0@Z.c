/*
 * XREFs of ?STRINGS_ARE_EQUAL@@YG_NPBG0@Z @ 0x103C3A10
 * Callers:
 *     ?FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z @ 0x103C34F6 (-FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z @ 0x103C35A4 (-GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall STRINGS_ARE_EQUAL(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
