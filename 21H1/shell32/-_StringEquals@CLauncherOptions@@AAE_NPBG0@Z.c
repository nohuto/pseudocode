/*
 * XREFs of ?_StringEquals@CLauncherOptions@@AAE_NPBG0@Z @ 0x69ACF56A
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CLauncherOptions::_StringEquals(
        CLauncherOptions *this,
        LPCWCH lpString1,
        const unsigned __int16 *lpString2)
{
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 0;
  return CompareStringEx(&pszSubIdList, 1u, lpString1, -1, lpString2, -1, 0, 0, _FFFFFFFC) == 2;
}
