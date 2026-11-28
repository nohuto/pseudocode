/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180008060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180340790, 0, 0);
  dword_1803407B8 = 0;
  InitializeCriticalSectionEx(&stru_1803407C0, 0, 0);
  qword_1803407E8 = 0LL;
  qword_1803407F8 = 0LL;
  qword_180340780 = (__int64)&qword_180340778;
  qword_180340778 = (__int64)&qword_180340778;
  byte_1803407F0 = 0;
  dword_180340800 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
