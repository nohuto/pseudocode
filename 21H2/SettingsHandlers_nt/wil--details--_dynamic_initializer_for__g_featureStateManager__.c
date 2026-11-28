/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_18033EC68, 0, 0);
  qword_18033ECC0 = 0LL;
  xmmword_18033EC90 = 0LL;
  xmmword_18033ECA0 = 0LL;
  xmmword_18033ECB0 = 0LL;
  InitializeCriticalSectionEx(&stru_18033ECC8, 0, 0);
  qword_18033ED30 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18033ECF0 = 0LL;
  xmmword_18033ED00 = 0LL;
  xmmword_18033ED10 = 0LL;
  xmmword_18033ED20 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
