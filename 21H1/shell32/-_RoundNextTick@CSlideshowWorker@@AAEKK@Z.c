/*
 * XREFs of ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     ?s_GetTimeAtMidnight@CSlideshowWorker@@CGJPA_K@Z @ 0x69CF908A (-s_GetTimeAtMidnight@CSlideshowWorker@@CGJPA_K@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08 (-GetInterval@CSlideshowSettings@@QBEJPAK@Z.c)
 */

unsigned int __thiscall CSlideshowWorker::_RoundNextTick(CSlideshowWorker *this, unsigned int a2)
{
  unsigned int v2; // esi
  DWORD dwLowDateTime; // ebx
  unsigned int v5; // edx
  unsigned __int64 *v7; // [esp+0h] [ebp-18h]
  unsigned __int64 v8; // [esp+8h] [ebp-10h]
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-8h] BYREF

  v2 = a2;
  if ( (*((_BYTE *)this + 36) & 4) == 0 && CSlideshowWorker::s_GetTimeAtMidnight(v7) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 12), &SystemTimeAsFileTime.dwHighDateTime) >= 0
      && __PAIR64__(v5, dwLowDateTime) > v8 )
    {
      v2 = a2 - (__PAIR64__(v5, dwLowDateTime) - v8) / 0x2710 % SystemTimeAsFileTime.dwHighDateTime;
      if ( v2 < 0xFA0 )
        v2 += SystemTimeAsFileTime.dwHighDateTime;
    }
  }
  if ( !v2 )
    return 10;
  return v2;
}
