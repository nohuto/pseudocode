/*
 * XREFs of ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801F1298
 * Callers:
 *     ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x1801F16F0 (--_G-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008E68C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(
        _QWORD *a1)
{
  void **result; // rax
  __int64 v3; // rcx

  *a1 = &wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    a1 + 1,
    0LL);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)(a1 + 2));
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  v3 = a1[1];
  if ( v3 )
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
  return result;
}
