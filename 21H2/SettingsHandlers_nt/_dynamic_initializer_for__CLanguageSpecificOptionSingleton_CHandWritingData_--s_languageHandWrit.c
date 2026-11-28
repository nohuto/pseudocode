/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340BC0, 0, 0);
  dword_180340BE8 = 0;
  InitializeCriticalSectionEx(&stru_180340BF0, 0, 0);
  qword_180340C18 = 0LL;
  qword_180340BB0 = (__int64)&qword_180340BA8;
  qword_180340BA8 = (__int64)&qword_180340BA8;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180340C20 = 0;
  qword_180340C28 = 0LL;
  dword_180340C30 = -2147418113;
  qword_180340C38 = 0LL;
  qword_180340C40 = 0LL;
  InitializeSRWLock(&stru_180340C48);
  xmmword_180340C70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_180340C50 = 0LL;
  word_180340C60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
