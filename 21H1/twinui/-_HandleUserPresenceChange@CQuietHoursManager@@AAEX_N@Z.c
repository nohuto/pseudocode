/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z @ 0x100CAE78
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5 (-_EvaluatePolicy@CQuietHoursManager@@AAEXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z @ 0x1011CCA3 (-_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, bool a2)
{
  int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // ecx
  _SYSTEMTIME SystemTime; // [esp+Ch] [ebp-14h] BYREF

  if ( !a2 )
  {
    GetLocalTime(&SystemTime);
    if ( *((_DWORD *)this + 27) == 1 )
    {
      v4 = *((unsigned __int16 *)this + 58);
      v5 = (unsigned __int16)(SystemTime.wMinute + 60 * SystemTime.wHour) + 2;
      if ( (unsigned __int16)(SystemTime.wMinute + 60 * SystemTime.wHour) >= (unsigned __int16)v4 )
      {
        if ( v5 >= v4 + 1440 )
          goto LABEL_9;
      }
      else if ( v5 >= v4 )
      {
        goto LABEL_9;
      }
      *((_DWORD *)this + 26) = 1;
      return;
    }
LABEL_9:
    *((_DWORD *)this + 26) = 2;
    CQuietHoursManager::_UpdateTimers(this, 3);
    return;
  }
  v3 = *((_DWORD *)this + 26);
  if ( v3 )
  {
    *((_DWORD *)this + 26) = 0;
    CQuietHoursManager::_EvaluatePolicy(this);
  }
  if ( v3 == 2 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 35);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 34), 0, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 34), 1);
    AcquireSRWLockExclusive((PSRWLOCK)this + 35);
  }
}
