/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180007890
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18014F5B4 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_1803400F0, 0, 0);
  dword_180340118 = 0;
  InitializeCriticalSectionEx(&stru_180340120, 0, 0);
  qword_180340148 = 0LL;
  qword_180340158 = 0LL;
  qword_180340168 = 0LL;
  qword_1803400E0 = (__int64)&qword_1803400D8;
  qword_1803400D8 = (__int64)&qword_1803400D8;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_180340174 = 0LL;
  DWORD2(xmmword_180340174) = -1;
  qword_180340184 = 0LL;
  byte_180340150 = 0;
  dword_180340160 = -2147418113;
  byte_180340170 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
