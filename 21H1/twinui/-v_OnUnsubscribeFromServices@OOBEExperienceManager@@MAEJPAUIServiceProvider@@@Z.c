/*
 * XREFs of ?v_OnUnsubscribeFromServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x102FEA60
 * Callers:
 *     <none>
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __userpurge OOBEExperienceManager::v_OnUnsubscribeFromServices@<eax>(
        OOBEExperienceManager *this@<ecx>,
        struct wil::details::wnf_subscription_state_base *a2@<esi>,
        struct IServiceProvider *a3)
{
  wil::details *v4; // ebx
  DWORD LastError; // esi

  v4 = (wil::details *)*((_DWORD *)this + 45);
  if ( v4 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v4, a2);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 45) = 0;
  return 0;
}
