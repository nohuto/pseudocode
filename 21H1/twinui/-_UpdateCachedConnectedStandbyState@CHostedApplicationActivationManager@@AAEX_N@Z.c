/*
 * XREFs of ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B64A8
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B640C (-_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AAEX_N@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(RTL_SRWLOCK *this, bool a2)
{
  RTL_SRWLOCK *v3; // edi
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-4h] BYREF

  v3 = this + 39;
  AcquireSRWLockExclusive(this + 39);
  LOBYTE(this[40].Ptr) = a2;
  if ( v3 )
  {
    v5 = v3;
    v4 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
}
