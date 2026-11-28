/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033EBC0, 0, 0);
  dword_18033EBE8 = 0;
  InitializeCriticalSectionEx(&stru_18033EBF0, 0, 0);
  qword_18033EC18 = 0LL;
  qword_18033EBB0 = (__int64)&qword_18033EBA8;
  qword_18033EBA8 = (__int64)&qword_18033EBA8;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_18033EC20 = 0;
  qword_18033EC28 = 0LL;
  dword_18033EC30 = -2147418113;
  qword_18033EC38 = 0LL;
  qword_18033EC40 = 0LL;
  InitializeSRWLock(&stru_18033EC48);
  xmmword_18033EC70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_18033EC50 = 0LL;
  word_18033EC60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
