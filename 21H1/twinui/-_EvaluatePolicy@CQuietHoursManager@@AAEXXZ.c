/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z @ 0x100CAE78 (-_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z @ 0x10345640 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UAGJPAUIProfferService@@@Z @ 0x10345830 (-ShutdownServices@CQuietHoursManager@@UAGJPAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v2 = *((_DWORD *)this + 28);
  if ( !*((_BYTE *)this + 97) )
  {
    if ( v2 )
    {
      if ( v2 != 2 )
        return;
    }
    else
    {
      BiChangeSessionState(9);
    }
    BiChangeSessionState(10);
    *((_DWORD *)this + 28) = 1;
    return;
  }
  v3 = 0;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 26) != 1 )
        return;
      v7 = *((_DWORD *)this + 27);
      if ( v7 )
      {
        v3 = 2;
        if ( v7 != 2 )
          return;
        if ( *((_BYTE *)this + 98) == 1 )
          BiChangeSessionState(7);
        else
          BiChangeSessionState(8);
        BiChangeSessionState(9);
        goto LABEL_25;
      }
LABEL_22:
      if ( *((_BYTE *)this + 98) == 1 )
        BiChangeSessionState(7);
      else
        BiChangeSessionState(8);
LABEL_25:
      *((_DWORD *)this + 28) = v3;
      return;
    }
    if ( v4 != 1 )
      return;
    v5 = *((_DWORD *)this + 26);
    if ( v5 )
    {
      if ( v5 != 1 )
        return;
      v6 = *((_DWORD *)this + 27);
      if ( v6 )
      {
        if ( v6 != 1 )
          return;
        goto LABEL_32;
      }
      goto LABEL_22;
    }
LABEL_32:
    BiChangeSessionState(10);
    *((_DWORD *)this + 28) = 1;
    return;
  }
  v8 = *((_DWORD *)this + 26);
  if ( !v8 )
    goto LABEL_31;
  if ( v8 != 1 )
    return;
  if ( *((_DWORD *)this + 27) == 1 )
  {
LABEL_31:
    BiChangeSessionState(9);
    goto LABEL_32;
  }
  if ( *((_DWORD *)this + 27) == 2 )
  {
    BiChangeSessionState(9);
    *((_DWORD *)this + 28) = 2;
  }
}
