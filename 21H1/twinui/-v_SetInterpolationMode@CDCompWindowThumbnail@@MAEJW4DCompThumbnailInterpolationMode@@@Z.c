/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MAEJW4DCompThumbnailInterpolationMode@@@Z @ 0x1022F9C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

HRESULT __thiscall CDCompWindowThumbnail::v_SetInterpolationMode(HTHUMBNAIL *this, int a2)
{
  size_t v4; // [esp-4h] [ebp-3Ch]
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [esp+4h] [ebp-34h] BYREF

  LODWORD(v4) = 45;
  memset(&ptnProperties, 0, v4);
  if ( a2 )
  {
    if ( a2 == 1 )
      ptnProperties.dwFlags = (DWORD)&_ImageBase;
  }
  else
  {
    ptnProperties.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(this[98], &ptnProperties);
}
