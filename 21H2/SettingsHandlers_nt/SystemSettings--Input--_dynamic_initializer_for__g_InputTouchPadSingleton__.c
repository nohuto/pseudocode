/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180007890
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180150394 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_1803420F0, 0, 0);
  dword_180342118 = 0;
  InitializeCriticalSectionEx(&stru_180342120, 0, 0);
  qword_180342148 = 0LL;
  qword_180342158 = 0LL;
  qword_180342168 = 0LL;
  qword_1803420E0 = (__int64)&qword_1803420D8;
  qword_1803420D8 = (__int64)&qword_1803420D8;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_180342174 = 0LL;
  DWORD2(xmmword_180342174) = -1;
  qword_180342184 = 0LL;
  byte_180342150 = 0;
  dword_180342160 = -2147418113;
  byte_180342170 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
