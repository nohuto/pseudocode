/*
 * XREFs of ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F5C0 (-AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?OnIdleStateChanged@CPlaybackManager@@UAGJH@Z @ 0x100A2760 (-OnIdleStateChanged@CPlaybackManager@@UAGJH@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KPAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x100C9990 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KPAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10 (-ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__.c)
 *     _lambda_cc9727e7020572112e021839dee94128_::operator() @ 0x1013E533 (_lambda_cc9727e7020572112e021839dee94128_--operator().c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::critical_section::lock(LPCRITICAL_SECTION lpCriticalSection, _DWORD *a2)
{
  _DWORD *result; // eax

  EnterCriticalSection(lpCriticalSection);
  result = a2;
  *a2 = lpCriticalSection;
  return result;
}
