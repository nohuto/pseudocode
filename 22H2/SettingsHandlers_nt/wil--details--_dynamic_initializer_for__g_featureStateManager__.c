/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_18033CC68, 0, 0);
  qword_18033CCC0 = 0LL;
  xmmword_18033CC90 = 0LL;
  xmmword_18033CCA0 = 0LL;
  xmmword_18033CCB0 = 0LL;
  InitializeCriticalSectionEx(&stru_18033CCC8, 0, 0);
  qword_18033CD30 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18033CCF0 = 0LL;
  xmmword_18033CD00 = 0LL;
  xmmword_18033CD10 = 0LL;
  xmmword_18033CD20 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
