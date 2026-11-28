/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ @ 0x1011CE1F
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z @ 0x10345640 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  int v2; // esi
  int v3; // edx
  int v4; // edi
  unsigned __int16 v5; // ax
  int v6; // eax
  int *v7; // ecx
  __int16 v8; // ax
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-14h] BYREF

  GetLocalTime(&SystemTime);
  v2 = *((unsigned __int16 *)this + 58);
  v3 = *((unsigned __int16 *)this + 59);
  v4 = (unsigned __int16)(SystemTime.wMinute + 60 * SystemTime.wHour);
  if ( (_WORD)v2 == (_WORD)v3 )
    goto LABEL_8;
  if ( (unsigned __int16)v2 < (unsigned __int16)v3 )
  {
    if ( (unsigned __int16)v4 >= (unsigned __int16)v2 && (unsigned __int16)v4 < (unsigned __int16)v3 )
    {
      if ( *((unsigned __int16 *)this + 60) >= v3 - v2 )
        v5 = v3 - v2;
      else
        v5 = *((_WORD *)this + 60);
      if ( v4 >= *((unsigned __int16 *)this + 59) - v5 )
      {
        v6 = 2;
        goto LABEL_9;
      }
LABEL_8:
      v6 = 0;
LABEL_9:
      v7 = (int *)((char *)this + 108);
      goto LABEL_10;
    }
LABEL_13:
    v6 = 1;
    goto LABEL_9;
  }
  if ( (unsigned __int16)v4 < (unsigned __int16)v2 && (unsigned __int16)v4 >= (unsigned __int16)v3 )
    goto LABEL_13;
  if ( *((unsigned __int16 *)this + 60) >= v3 - v2 + 1440 )
    v8 = v3 - v2 + 1440;
  else
    v8 = *((_WORD *)this + 60);
  v7 = (int *)((char *)this + 108);
  if ( (__int16)(v4 - v2 + ((__int16)(v4 - v2) < 0 ? 0x5A0 : 0)) >= (__int16)(v3
                                                                            - v2
                                                                            - v8
                                                                            + ((__int16)(v3 - v2 - v8) < 0 ? 0x5A0 : 0)) )
    v6 = 2;
  else
    v6 = 0;
LABEL_10:
  *v7 = v6;
}
