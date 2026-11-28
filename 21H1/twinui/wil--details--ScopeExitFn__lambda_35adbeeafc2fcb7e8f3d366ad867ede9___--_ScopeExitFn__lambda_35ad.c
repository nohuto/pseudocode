/*
 * XREFs of wil::details::ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___::_ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___ @ 0x1023A090
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 * Callees:
 *     ?Destroy@EnterpriseChromeManager@@UAGJXZ @ 0x1023A2E0 (-Destroy@EnterpriseChromeManager@@UAGJXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___::_ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___(
        EnterpriseChromeManager **this)
{
  int result; // eax
  EnterpriseChromeManager *v2; // [esp-4h] [ebp-4h]

  if ( *((_BYTE *)this + 4) )
  {
    v2 = *this;
    *((_BYTE *)this + 4) = 0;
    return EnterpriseChromeManager::Destroy(v2);
  }
  return result;
}
