/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800063A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340220, 0, 0);
  dword_180340248 = 0;
  InitializeCriticalSectionEx(&stru_180340250, 0, 0);
  qword_180340278 = 0LL;
  qword_180340288 = 0LL;
  qword_180340298 = 0LL;
  qword_1803402C0 = 0LL;
  qword_1803402C8 = 0LL;
  qword_1803402D0 = 0LL;
  qword_1803402D8 = 0LL;
  qword_180340300 = 0LL;
  qword_180340210 = (__int64)&qword_180340208;
  qword_180340208 = (__int64)&qword_180340208;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_180340280 = 0;
  dword_180340290 = -2147418113;
  xmmword_1803402A0 = 0LL;
  xmmword_1803402B0 = 0LL;
  xmmword_1803402E0 = 0LL;
  xmmword_1803402F0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
