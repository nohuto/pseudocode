/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033EDC0, 0, 0);
  dword_18033EDE8 = 0;
  InitializeCriticalSectionEx(&stru_18033EDF0, 0, 0);
  qword_18033EE18 = 0LL;
  qword_18033EDB0 = (__int64)&qword_18033EDA8;
  qword_18033EDA8 = (__int64)&qword_18033EDA8;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_18033EE20 = 0;
  qword_18033EE28 = 0LL;
  dword_18033EE30 = -2147418113;
  qword_18033EE38 = 0LL;
  qword_18033EE40 = 0LL;
  InitializeSRWLock(&stru_18033EE48);
  xmmword_18033EE70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_18033EE50 = 0LL;
  word_18033EE60 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
