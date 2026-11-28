/*
 * XREFs of ??_ECredentialResetExperienceManager@@UAEPAXI@Z @ 0x102FED35
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WBM@AEPAXI@Z @ 0x1015E580 (--_ECredentialResetExperienceManager@@WBM@AEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAE@XZ @ 0x102FE189 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

wil::details **__thiscall CredentialResetExperienceManager::`vector deleting destructor'(wil::details **this, char a2)
{
  struct wil::details::wnf_subscription_state_base *v4; // [esp+0h] [ebp-1Ch]
  void (__stdcall *v5)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+8h] [ebp-14h] BYREF
  wil::details *v6; // [esp+Ch] [ebp-10h] BYREF

  if ( this[45] )
    wil::details::delete_wnf_subscription_state(this[45], v4);
  if ( this[44] )
  {
    v6 = this[44];
    v5 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
