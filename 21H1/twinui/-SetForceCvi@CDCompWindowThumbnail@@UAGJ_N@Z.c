/*
 * XREFs of ?SetForceCvi@CDCompWindowThumbnail@@UAGJ_N@Z @ 0x1022E550
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

HRESULT __stdcall CDCompWindowThumbnail::SetForceCvi(HTHUMBNAIL *this, bool a2)
{
  size_t v3; // [esp-4h] [ebp-3Ch]
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [esp+4h] [ebp-34h] BYREF

  LODWORD(v3) = 41;
  ptnProperties.dwFlags = !a2 ? 0x80000000 : 0x40000000;
  memset(&ptnProperties.rcDestination, 0, v3);
  return DwmUpdateThumbnailProperties(this[95], &ptnProperties);
}
