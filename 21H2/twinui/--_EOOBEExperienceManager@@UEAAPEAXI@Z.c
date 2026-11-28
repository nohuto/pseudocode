/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x1802EFAA4
 * Callers:
 *     ??_EOOBEExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800F1D30 (--_EOOBEExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003FB78 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802EF87C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

// Hidden C++ exception states: #wind=2
OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // di
  wil::details *v4; // rcx
  volatile int *v5; // rdx

  v2 = (char)a2;
  v4 = (wil::details *)*((_QWORD *)this + 41);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 40,
    a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(
    (__int64)this,
    v5);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
