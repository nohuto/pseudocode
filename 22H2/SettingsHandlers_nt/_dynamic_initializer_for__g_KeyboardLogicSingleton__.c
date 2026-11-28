/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800063A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033E220, 0, 0);
  dword_18033E248 = 0;
  InitializeCriticalSectionEx(&stru_18033E250, 0, 0);
  qword_18033E278 = 0LL;
  qword_18033E288 = 0LL;
  qword_18033E298 = 0LL;
  qword_18033E2C0 = 0LL;
  qword_18033E2C8 = 0LL;
  qword_18033E2D0 = 0LL;
  qword_18033E2D8 = 0LL;
  qword_18033E300 = 0LL;
  qword_18033E210 = (__int64)&qword_18033E208;
  qword_18033E208 = (__int64)&qword_18033E208;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_18033E280 = 0;
  dword_18033E290 = -2147418113;
  xmmword_18033E2A0 = 0LL;
  xmmword_18033E2B0 = 0LL;
  xmmword_18033E2E0 = 0LL;
  xmmword_18033E2F0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
