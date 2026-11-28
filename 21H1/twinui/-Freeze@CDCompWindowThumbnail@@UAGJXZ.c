/*
 * XREFs of ?Freeze@CDCompWindowThumbnail@@UAGJXZ @ 0x1022D020
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

HRESULT __stdcall CDCompWindowThumbnail::Freeze(HTHUMBNAIL *this)
{
  size_t v2; // [esp-4h] [ebp-3Ch]
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [esp+4h] [ebp-34h] BYREF

  LODWORD(v2) = 41;
  ptnProperties.dwFlags = 0x100000;
  memset(&ptnProperties.rcDestination, 0, v2);
  return DwmUpdateThumbnailProperties(this[95], &ptnProperties);
}
