/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x103C8250
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindAppLogoBackground@CTransportControlsManager@@AAEJPBGI@Z @ 0x103C9D12 (-_BindAppLogoBackground@CTransportControlsManager@@AAEJPBGI@Z.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z @ 0x103CADDD (-_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z.c)
 */

int __thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT(
        void *this,
        int a2)
{
  const unsigned __int16 *v2; // esi
  LONG v3; // ecx
  struct tagSIZE v5; // [esp-Ch] [ebp-14h]

  v2 = *(const unsigned __int16 **)(a2 + 52);
  CTransportControlsManager::_BindAppLogoBackground(*(CTransportControlsManager **)(a2 + 40), v2, (unsigned int)this);
  v5.cy = *(_DWORD *)(a2 + 44);
  v5.cx = v3;
  CTransportControlsManager::_SanitizeAppLogoImage(
    *(CTransportControlsManager **)(a2 + 40),
    v2,
    v5,
    *(_DWORD *)(a2 + 48));
  return 0;
}
