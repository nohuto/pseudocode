/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180008060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342790, 0, 0);
  dword_1803427B8 = 0;
  InitializeCriticalSectionEx(&stru_1803427C0, 0, 0);
  qword_1803427E8 = 0LL;
  qword_1803427F8 = 0LL;
  qword_180342780 = (__int64)&qword_180342778;
  qword_180342778 = (__int64)&qword_180342778;
  byte_1803427F0 = 0;
  dword_180342800 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
