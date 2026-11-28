/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340DC0, 0, 0);
  dword_180340DE8 = 0;
  InitializeCriticalSectionEx(&stru_180340DF0, 0, 0);
  qword_180340E18 = 0LL;
  qword_180340DB0 = (__int64)&qword_180340DA8;
  qword_180340DA8 = (__int64)&qword_180340DA8;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180340E20 = 0;
  qword_180340E28 = 0LL;
  dword_180340E30 = -2147418113;
  qword_180340E38 = 0LL;
  qword_180340E40 = 0LL;
  InitializeSRWLock(&stru_180340E48);
  xmmword_180340E70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_180340E50 = 0LL;
  word_180340E60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
