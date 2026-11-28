/*
 * XREFs of ??_EOOBEExperienceManager@@UAEPAXI@Z @ 0x102FE355
 * Callers:
 *     ??_EOOBEExperienceManager@@WBM@AEPAXI@Z @ 0x1015E440 (--_EOOBEExperienceManager@@WBM@AEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAE@XZ @ 0x102FE189 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

wil::details **__thiscall OOBEExperienceManager::`vector deleting destructor'(wil::details **this, char a2)
{
  struct wil::details::wnf_subscription_state_base *v4; // [esp+0h] [ebp-1Ch]
  void (__stdcall *v5)(HANDLE, void *); // [esp+8h] [ebp-14h] BYREF
  wil::details *v6; // [esp+Ch] [ebp-10h] BYREF
  int v7; // [esp+18h] [ebp-4h]

  v7 = 1;
  if ( this[47] )
    wil::details::delete_wnf_subscription_state(this[47], v4);
  LOBYTE(v7) = 0;
  if ( this[46] )
  {
    v6 = this[46];
    v5 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  LOBYTE(v7) = 2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(this);
  v7 = -1;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
