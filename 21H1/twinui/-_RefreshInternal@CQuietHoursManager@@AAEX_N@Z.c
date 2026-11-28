/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 *     ?Refresh@CQuietHoursManager@@UAGJXZ @ 0x1011CB30 (-Refresh@CQuietHoursManager@@UAGJXZ.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UAGJH@Z @ 0x103456B0 (-SetCallsAllowed@CQuietHoursManager@@UAGJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UAGJG@Z @ 0x10345700 (-SetEntryTime@CQuietHoursManager@@UAGJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UAGJG@Z @ 0x10345750 (-SetExitTime@CQuietHoursManager@@UAGJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UAGJG@Z @ 0x103457A0 (-SetPreExitLeadTime@CQuietHoursManager@@UAGJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z @ 0x103457E0 (-SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5 (-_EvaluatePolicy@CQuietHoursManager@@AAEXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z @ 0x1011CCA3 (-_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ @ 0x1011CE1F (-_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AAEXXZ @ 0x1011CEAD (-_ReadRegistryValues@CQuietHoursManager@@AAEXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AAEXXZ @ 0x1034592B (-_CancelTimers@CQuietHoursManager@@AAEXXZ.c)
 */

void __thiscall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, bool a2)
{
  if ( a2 )
    CQuietHoursManager::_ReadRegistryValues(this);
  if ( !*((_BYTE *)this + 97)
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this), *((_WORD *)this + 58) == *((_WORD *)this + 59)) )
  {
    CQuietHoursManager::_CancelTimers(this);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers(this, 4);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
