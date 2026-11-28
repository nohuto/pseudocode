/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803409F0, 0, 0);
  dword_180340A18 = 0;
  InitializeCriticalSectionEx(&stru_180340A20, 0, 0);
  qword_180340A48 = 0LL;
  qword_180340A58 = 0LL;
  qword_180340A68 = 0LL;
  qword_1803409E0 = (__int64)&qword_1803409D8;
  qword_1803409D8 = (__int64)&qword_1803409D8;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_180340A50 = 0;
  dword_180340A60 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
