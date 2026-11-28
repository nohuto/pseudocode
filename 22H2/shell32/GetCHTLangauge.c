/*
 * XREFs of GetCHTLangauge @ 0x180546B58
 * Callers:
 *     LoadMUILibraryW @ 0x180547308 (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 GetCHTLangauge()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_180673634, 3uLL) )
    return 1028;
  return v0;
}
