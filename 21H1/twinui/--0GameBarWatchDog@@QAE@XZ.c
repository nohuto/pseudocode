/*
 * XREFs of ??0GameBarWatchDog@@QAE@XZ @ 0x101202BA
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ @ 0x10120218 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

GameBarWatchDog *__thiscall GameBarWatchDog::GameBarWatchDog(GameBarWatchDog *this)
{
  GameBarWatchDog *result; // eax

  *(_DWORD *)this = &GameBarWatchDog::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 4), 0, 0);
  *((_DWORD *)this + 7) = 0;
  result = this;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return result;
}
