/*
 * XREFs of ?UnregisterSessionIdleNotification@CPlaybackManager@@AAEXXZ @ 0x1033D8CA
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x1033D900 (-UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CPlaybackManager::UnregisterSessionIdleNotification(CPlaybackManager *this)
{
  int v2; // [esp-Ch] [ebp-10h]

  if ( *((_DWORD *)this + 31) )
  {
    v2 = *((_DWORD *)this + 27);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      v2,
      *((_DWORD *)this + 31));
    *((_DWORD *)this + 31) = 0;
  }
}
