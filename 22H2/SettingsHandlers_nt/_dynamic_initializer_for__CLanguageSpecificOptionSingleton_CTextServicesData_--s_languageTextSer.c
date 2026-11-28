/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033ECC0, 0, 0);
  dword_18033ECE8 = 0;
  InitializeCriticalSectionEx(&stru_18033ECF0, 0, 0);
  qword_18033ED18 = 0LL;
  qword_18033ECB0 = (__int64)&qword_18033ECA8;
  qword_18033ECA8 = (__int64)&qword_18033ECA8;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_18033ED20 = 0;
  qword_18033ED28 = 0LL;
  dword_18033ED30 = -2147418113;
  qword_18033ED38 = 0LL;
  qword_18033ED40 = 0LL;
  InitializeSRWLock(&stru_18033ED48);
  xmmword_18033ED70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_18033ED50 = 0LL;
  word_18033ED60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
