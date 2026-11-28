/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD7F0
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UAGJXZ @ 0x101FCB40 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UAGJXZ @ 0x101FCBD0 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 * Callees:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FDB80 (-WebBlockedByPolicy@CConnectedSearchShellService@@UAGJPAH@Z.c)
 */

int __stdcall CConnectedSearchShellService::ShouldBlockWeb(CConnectedSearchShellService *this, int *a2)
{
  int v2; // edi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v2 = CConnectedSearchShellService::WebBlockedByPolicy(this, &v4);
  if ( v2 >= 0 && v4 )
  {
    *a2 = 1;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)this + 83);
    *a2 = *((_BYTE *)this + 336) != 0;
    if ( this != (CConnectedSearchShellService *)-332 )
      ReleaseSRWLockShared((PSRWLOCK)this + 83);
  }
  return v2;
}
