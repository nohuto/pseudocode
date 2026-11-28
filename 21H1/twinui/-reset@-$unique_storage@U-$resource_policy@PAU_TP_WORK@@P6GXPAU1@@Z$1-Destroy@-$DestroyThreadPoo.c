/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_WORK@@@Z @ 0x10144114
 * Callers:
 *     ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QAEJXZ @ 0x102CEF04 (-RuntimeClassInitialize@-$EventInvocationContext@$00@details@wil@@QAEJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10144088 (-close_reset@-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolWork@$01@de.c)
 */

_TP_WORK *__thiscall wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
        _TP_WORK **this,
        _TP_WORK *a2)
{
  _TP_WORK *v3; // ecx
  _TP_WORK *result; // eax

  v3 = *this;
  if ( v3 )
    wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>::close_reset(v3);
  result = a2;
  *this = a2;
  return result;
}
