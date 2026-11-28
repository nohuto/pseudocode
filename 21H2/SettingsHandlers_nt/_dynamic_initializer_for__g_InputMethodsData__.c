/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_180340AA0, 0, 0);
  dword_180340AC8 = 0;
  InitializeCriticalSectionEx(&stru_180340AD0, 0, 0);
  qword_180340AF8 = 0LL;
  qword_180340B08 = 0LL;
  lpString1 = 0LL;
  qword_180340B40 = 0LL;
  qword_180340B48 = 0LL;
  qword_180340B50 = 0LL;
  qword_180340B58 = 0LL;
  qword_180340B80 = 0LL;
  qword_180340A90 = (__int64)&qword_180340A88;
  qword_180340A88 = (__int64)&qword_180340A88;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_180340B00 = 0;
  dword_180340B10 = -2147418113;
  xmmword_180340B20 = 0LL;
  *(_OWORD *)&xmmword_180340B30 = 0LL;
  xmmword_180340B60 = 0LL;
  *(_OWORD *)&xmmword_180340B70 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
