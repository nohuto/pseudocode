/*
 * XREFs of ?v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x102FF180
 * Callers:
 *     <none>
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __userpurge CredentialResetExperienceManager::v_OnUnsubscribeFromServices@<eax>(
        CredentialResetExperienceManager *this@<ecx>,
        struct wil::details::wnf_subscription_state_base *a2@<esi>,
        struct IServiceProvider *a3)
{
  wil::details *v4; // ebx
  DWORD LastError; // esi
  _BYTE v8[4]; // [esp+8h] [ebp-10h] BYREF
  DWORD v9; // [esp+Ch] [ebp-Ch]
  void (__stdcall *v10)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  v4 = (wil::details *)*((_DWORD *)this + 42);
  if ( v4 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v4, a2);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 42) = 0;
  if ( *((_DWORD *)this + 43) )
  {
    v11 = *((_DWORD *)this + 43);
    v8[0] = 0;
    v9 = GetLastError();
    v10 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v8);
  }
  *((_DWORD *)this + 43) = 0;
  return 0;
}
