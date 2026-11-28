/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E9F0, 0, 0);
  dword_18033EA18 = 0;
  InitializeCriticalSectionEx(&stru_18033EA20, 0, 0);
  qword_18033EA48 = 0LL;
  qword_18033EA58 = 0LL;
  qword_18033EA68 = 0LL;
  qword_18033E9E0 = (__int64)&qword_18033E9D8;
  qword_18033E9D8 = (__int64)&qword_18033E9D8;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_18033EA50 = 0;
  dword_18033EA60 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
