/*
 * XREFs of GetCHTLangauge @ 0x69CC409F
 * Callers:
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

__int16 GetCHTLangauge()
{
  __int16 v0; // si
  size_t v2; // [esp-4h] [ebp-4Ch]
  WCHAR LCData[32]; // [esp+4h] [ebp-44h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) )
  {
    LODWORD(v2) = 3;
    return _wcsncmp(LCData, &word_6989AB60, v2) != 0 ? 1028 : 3076;
  }
  return v0;
}
