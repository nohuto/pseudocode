/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7
 * Callers:
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7B80 (-LightRefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?ULongLongSub@@YGJ_K0PA_K@Z @ 0x69AB458F (-ULongLongSub@@YGJ_K0PA_K@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08 (-GetInterval@CSlideshowSettings@@QBEJPAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QBEJPA_K@Z @ 0x69CFAD27 (-GetLastTickTime@CSlideshowSettings@@QBEJPA_K@Z.c)
 */

int __usercall CSlideshowWorker::_GetNextTimerDuration@<eax>(CSlideshowWorker *this@<ecx>, unsigned __int64 *a2@<ebx>)
{
  int v2; // esi
  CSlideshowWorker *v3; // edx
  CSlideshowSettings *v4; // ecx
  unsigned int v5; // edi
  DWORD dwLowDateTime; // ebx
  unsigned __int64 v7; // rax
  int v8; // ecx
  _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-1Ch] BYREF
  unsigned __int64 v12; // [esp+Ch] [ebp-14h] BYREF
  CSlideshowWorker *v13; // [esp+14h] [ebp-Ch]
  unsigned int Interval; // [esp+18h] [ebp-8h] BYREF
  unsigned int dwHighDateTime; // [esp+1Ch] [ebp-4h] BYREF

  v13 = this;
  v2 = 0;
  Interval = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 12), &dwHighDateTime);
  if ( (Interval & 0x80000000) == 0 )
  {
    v5 = dwHighDateTime;
    if ( dwHighDateTime < 0x493E0 )
      return CSlideshowWorker::_RoundNextTick(v3, dwHighDateTime);
    if ( CSlideshowSettings::GetLastTickTime(v4, (unsigned __int64 *)&SystemTimeAsFileTime.dwLowDateTime) >= 0 )
    {
      dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
      dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
    }
    else
    {
      dwLowDateTime = 0;
      dwHighDateTime = 0;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = 0LL;
    v12 = 0LL;
    if ( *(_QWORD *)&SystemTimeAsFileTime > __PAIR64__(dwHighDateTime, dwLowDateTime) )
    {
      Interval = ULongLongSub(
                   (__int64 *)&v12,
                   *(_QWORD *)&SystemTimeAsFileTime,
                   __PAIR64__(dwHighDateTime, dwLowDateTime),
                   a2);
      if ( (Interval & 0x80000000) != 0 )
        v7 = v12;
      else
        v7 = v12 / 0x2710;
    }
    v8 = 10;
    if ( (Interval & 0x80000000) == 0 )
    {
      if ( v5 <= v7 )
        return v8;
      if ( ULongLongToULong(v7, &Interval) >= 0 && v5 >= Interval )
        return CSlideshowWorker::_RoundNextTick(v13, v5 - Interval);
    }
  }
  return v2;
}
