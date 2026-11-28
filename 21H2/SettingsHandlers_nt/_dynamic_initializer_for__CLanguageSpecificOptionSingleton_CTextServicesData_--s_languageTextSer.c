/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340CC0, 0, 0);
  dword_180340CE8 = 0;
  InitializeCriticalSectionEx(&stru_180340CF0, 0, 0);
  qword_180340D18 = 0LL;
  qword_180340CB0 = (__int64)&qword_180340CA8;
  qword_180340CA8 = (__int64)&qword_180340CA8;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180340D20 = 0;
  qword_180340D28 = 0LL;
  dword_180340D30 = -2147418113;
  qword_180340D38 = 0LL;
  qword_180340D40 = 0LL;
  InitializeSRWLock(&stru_180340D48);
  xmmword_180340D70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_180340D50 = 0LL;
  word_180340D60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
