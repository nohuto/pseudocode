/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UAE@XZ @ 0x101B4BB0
 * Callers:
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x100ECF0B (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV-$function@$$A6.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  _DWORD (__stdcall *v1)(_DWORD); // [esp+4h] [ebp-14h] BYREF
  int v2; // [esp+8h] [ebp-10h] BYREF

  *(_DWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_DWORD *)this + 1) )
  {
    v2 = *((_DWORD *)this + 1);
    v1 = RtlUnsubscribeWnfNotificationWaitForCompletion;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v1, &v2);
  }
}
