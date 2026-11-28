/*
 * XREFs of ?SetForceCvi@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x1801ECB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetForceCvi(CDCompWindowThumbnail *this, char a2)
{
  void *v2; // rcx
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  v2 = (void *)*((_QWORD *)this + 74);
  ptnProperties.dwFlags = a2 != 0 ? 0x40000000 : 0x80000000;
  memset(&ptnProperties.rcDestination, 0, 41);
  return DwmUpdateThumbnailProperties(v2, &ptnProperties);
}
