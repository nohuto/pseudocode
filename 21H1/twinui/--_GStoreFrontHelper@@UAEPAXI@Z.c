/*
 * XREFs of ??_GStoreFrontHelper@@UAEPAXI@Z @ 0x103A8BDF
 * Callers:
 *     ??_EStoreFrontHelper@@WM@AEPAXI@Z @ 0x10161DD0 (--_EStoreFrontHelper@@WM@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

StoreFrontHelper *__thiscall StoreFrontHelper::`scalar deleting destructor'(StoreFrontHelper *this, char a2)
{
  struct wil::details::wnf_subscription_state_base *v4; // [esp+0h] [ebp-24h]
  void (__stdcall *v5)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-14h] BYREF
  _DWORD v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v7 = 0;
  if ( *((_DWORD *)this + 15) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 15), v4);
  v7 = 1;
  if ( *((_DWORD *)this + 14) )
  {
    v6[0] = *((_DWORD *)this + 14);
    v5 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  *((_DWORD *)this + 13) = -1073741823;
  v7 = 3;
  CImmersiveShellComponent::~CImmersiveShellComponent((StoreFrontHelper *)((char *)this + 12));
  v7 = -1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
