/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_18033EAA0, 0, 0);
  dword_18033EAC8 = 0;
  InitializeCriticalSectionEx(&stru_18033EAD0, 0, 0);
  qword_18033EAF8 = 0LL;
  qword_18033EB08 = 0LL;
  lpString1 = 0LL;
  qword_18033EB40 = 0LL;
  qword_18033EB48 = 0LL;
  qword_18033EB50 = 0LL;
  qword_18033EB58 = 0LL;
  qword_18033EB80 = 0LL;
  qword_18033EA90 = (__int64)&qword_18033EA88;
  qword_18033EA88 = (__int64)&qword_18033EA88;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_18033EB00 = 0;
  dword_18033EB10 = -2147418113;
  xmmword_18033EB20 = 0LL;
  *(_OWORD *)&xmmword_18033EB30 = 0LL;
  xmmword_18033EB60 = 0LL;
  *(_OWORD *)&xmmword_18033EB70 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
