/*
 * XREFs of ?AllowAutoPlay@CSuppressAutoplay@@UAGJPBGK0K@Z @ 0x69BFFA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CSuppressAutoplay::AllowAutoPlay(
        CSuppressAutoplay *this,
        LPCWSTR pszPath,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  return *((_DWORD *)this + 2) == PathGetDriveNumberW(pszPath);
}
