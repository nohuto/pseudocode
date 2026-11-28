/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UAGJXZ @ 0x1023A2E0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___::_ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___ @ 0x1023A090 (wil--details--ScopeExitFn__lambda_35adbeeafc2fcb7e8f3d366ad867ede9___--_ScopeExitFn__lambda_35ad.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ @ 0x1023A37C (-DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ.c)
 */

int __stdcall EnterpriseChromeManager::Destroy(EnterpriseChromeManager *this)
{
  int v1; // ecx
  int v2; // ecx
  int v4; // [esp+0h] [ebp-28h]
  int v5; // [esp+18h] [ebp-10h]

  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
         this != 0 ? (_RTL_CRITICAL_SECTION *)((char *)this + 24) : 0,
         v4);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 56));
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 136));
  EnterpriseChromeManager::DestroyEventHooks(this);
  v1 = *((_DWORD *)this + 58);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v1 + 68))(
      *(_DWORD *)(*(_DWORD *)v1 + 68),
      *((_DWORD *)this + 58));
  v2 = *((_DWORD *)this + 59);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 72))(
      *(_DWORD *)(*(_DWORD *)v2 + 72),
      *((_DWORD *)this + 59));
  g_enterpriseChromeManager = 0;
  if ( v5 >= 0 )
    LeaveCriticalSection(this != 0 ? (LPCRITICAL_SECTION)((char *)this + 24) : 0);
  return 0;
}
