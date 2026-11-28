/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E3B
 * Callers:
 *     ??1?$EventInvocationContext@$00@details@wil@@UAE@XZ @ 0x102CA95B (--1-$EventInvocationContext@$00@details@wil@@UAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10143617 (-Destroy@-$DestroyThreadPoolWork@$01@details@wil@@SGXPAU_TP_WORK@@@Z.c)
 */

void __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>(
        PTP_WORK *this)
{
  if ( *this )
    wil::details::DestroyThreadPoolWork<2>::Destroy(*this);
}
