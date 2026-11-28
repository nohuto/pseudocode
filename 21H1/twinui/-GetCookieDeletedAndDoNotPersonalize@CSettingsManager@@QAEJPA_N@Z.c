/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QAEJPA_N@Z @ 0x10212926
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD720 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UAGJPAH@Z.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD790 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 10;
  AcquireSRWLockShared(this + 10);
  *a2 = (bool)this[15].Ptr;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0;
}
