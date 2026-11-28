/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z @ 0x100CAE78 (-_HandleUserPresenceChange@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AAE_NXZ @ 0x100CAEC0 (-_GetEffectiveUserPresence@CQuietHoursManager@@AAE_NXZ.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5 (-_EvaluatePolicy@CQuietHoursManager@@AAEXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z @ 0x1011CCA3 (-_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ @ 0x1011CE1F (-_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ.c)
 */

int __userpurge CQuietHoursManager::OnMessage@<eax>(
        const struct _GUID *a1@<ebx>,
        RTL_SRWLOCK *this,
        unsigned int a3,
        unsigned int a4,
        wchar_t *String1)
{
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v6; // ecx
  RTL_SRWLOCK *v8; // edi
  const struct _GUID *v9; // [esp-4h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+0h] [ebp-8h]

  if ( a3 == 26 )
  {
    if ( a4 || !String1 || __wcsicmp(String1, L"Policy") )
      return 0;
    v8 = this + 21;
    AcquireSRWLockExclusive(this + 21);
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-14], 1);
LABEL_20:
    ReleaseSRWLockExclusive(v8);
    return 0;
  }
  if ( BYTE1(this[10].Ptr) != 1 )
    return 0;
  if ( a3 != 536 )
  {
    if ( a3 != 30 )
      return 0;
    v8 = this + 21;
    AcquireSRWLockExclusive(this + 21);
    if ( LOWORD(this[15].Ptr) != HIWORD(this[15].Ptr) )
    {
      CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)&this[-14]);
      CQuietHoursManager::_UpdateTimers(&this[-14], 4);
      CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-14]);
    }
    goto LABEL_20;
  }
  if ( a4 == 32787 && String1 )
  {
    AcquireSRWLockExclusive(this + 21);
    if ( IsEqualGUID(a1, v10) )
    {
      LOBYTE(this[11].Ptr) = *((_BYTE *)String1 + 20) != 0;
    }
    else
    {
      if ( !IsEqualGUID(v9, v11) )
      {
LABEL_10:
        ReleaseSRWLockExclusive(this + 21);
        return 0;
      }
      HIBYTE(this[10].Ptr) = *((_BYTE *)String1 + 20) == 0;
    }
    EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)&this[-14]);
    CQuietHoursManager::_HandleUserPresenceChange(v6, EffectiveUserPresence);
    goto LABEL_10;
  }
  return 0;
}
