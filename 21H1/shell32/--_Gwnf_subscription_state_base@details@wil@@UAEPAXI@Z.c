/*
 * XREFs of ??_Gwnf_subscription_state_base@details@wil@@UAEPAXI@Z @ 0x69B371B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

wil::details::wnf_subscription_state_base *__thiscall wil::details::wnf_subscription_state_base::`scalar deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        char a2)
{
  _DWORD (__stdcall *v4)(_DWORD); // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF

  *(_DWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_DWORD *)this + 1) )
  {
    v5 = *((_DWORD *)this + 1);
    v4 = RtlUnsubscribeWnfNotificationWaitForCompletion;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
