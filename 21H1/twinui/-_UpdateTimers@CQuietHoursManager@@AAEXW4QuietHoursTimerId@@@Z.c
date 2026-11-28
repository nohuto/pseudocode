/*
 * XREFs of ?_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z @ 0x1011CCA3
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z @ 0x100CAE78 (-_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z @ 0x10345640 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CQuietHoursManager::_UpdateTimers(int this, int a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  int v5; // esi
  bool v6; // cf
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // edx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  int v13; // esi
  int v14; // esi
  unsigned __int16 v15; // cx
  _TP_TIMER *v16; // [esp-10h] [ebp-40h]
  _TP_TIMER *v17; // [esp-10h] [ebp-40h]
  _TP_TIMER *v18; // [esp-10h] [ebp-40h]
  unsigned __int16 v19; // [esp+10h] [ebp-20h]
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+1Ch] [ebp-14h] BYREF

  GetLocalTime(&SystemTime);
  v3 = a2;
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  v19 = v4;
  if ( a2 == 4 || !a2 )
  {
    v5 = *(unsigned __int16 *)(this + 116) - v4;
    if ( v5 <= 0 )
      v5 += 1440;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = __CFADD__(600000000 * v5, SystemTimeAsFileTime.dwLowDateTime);
    SystemTimeAsFileTime.dwLowDateTime += 600000000 * v5;
    v16 = *(_TP_TIMER **)(this + 124);
    SystemTimeAsFileTime.dwHighDateTime += ((unsigned __int64)(600000000LL * v5) >> 32) + v6;
    SetThreadpoolTimer(v16, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( a2 == 4 || a2 == 1 )
  {
    v7 = *(unsigned __int16 *)(this + 118);
    v8 = v7;
    v9 = *(unsigned __int16 *)(this + 120);
    v10 = v7 - *(unsigned __int16 *)(this + 116);
    v11 = *(_WORD *)(this + 116);
    if ( v11 >= (unsigned __int16)v7 )
    {
      if ( v9 < v10 + 1440 )
        goto LABEL_8;
      v15 = v7 - *(_WORD *)(this + 116) + 1440;
    }
    else
    {
      if ( v9 < v10 )
      {
LABEL_8:
        v12 = *(_WORD *)(this + 120);
LABEL_9:
        v13 = v8 - v12 - v19;
        if ( v13 <= -1440 )
        {
          v13 += 2880;
        }
        else if ( v13 <= 0 )
        {
          v13 += 1440;
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v6 = __CFADD__(600000000 * v13, SystemTimeAsFileTime.dwLowDateTime);
        SystemTimeAsFileTime.dwLowDateTime += 600000000 * v13;
        v17 = *(_TP_TIMER **)(this + 128);
        SystemTimeAsFileTime.dwHighDateTime += ((unsigned __int64)(600000000LL * v13) >> 32) + v6;
        SetThreadpoolTimer(v17, &SystemTimeAsFileTime, 0, 0x7530u);
        v3 = a2;
        goto LABEL_13;
      }
      v15 = v7 - v11;
    }
    v12 = v15;
    goto LABEL_9;
  }
LABEL_13:
  if ( v3 == 4 || v3 == 2 )
  {
    v14 = *(unsigned __int16 *)(this + 118) - v19;
    if ( v14 <= 0 )
      v14 += 1440;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = __CFADD__(600000000 * v14, SystemTimeAsFileTime.dwLowDateTime);
    SystemTimeAsFileTime.dwLowDateTime += 600000000 * v14;
    v18 = *(_TP_TIMER **)(this + 132);
    SystemTimeAsFileTime.dwHighDateTime += ((unsigned __int64)(600000000LL * v14) >> 32) + v6;
    SetThreadpoolTimer(v18, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( v3 == 3 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL;
    SetThreadpoolTimer(*(PTP_TIMER *)(this + 136), &SystemTimeAsFileTime, 0, 0x7530u);
  }
}
