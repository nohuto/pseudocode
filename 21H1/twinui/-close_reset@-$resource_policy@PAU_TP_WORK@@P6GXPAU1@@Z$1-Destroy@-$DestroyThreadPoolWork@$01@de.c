/*
 * XREFs of ?close_reset@?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10144088
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_WORK@@@Z @ 0x10144114 (-reset@-$unique_storage@U-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoo.c)
 *     ??1?$EventInvocationContext@$00@details@wil@@UAE@XZ @ 0x102CA95B (--1-$EventInvocationContext@$00@details@wil@@UAE@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10143617 (-Destroy@-$DestroyThreadPoolWork@$01@details@wil@@SGXPAU_TP_WORK@@@Z.c)
 */

void __thiscall wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>::close_reset(
        PTP_WORK pwk)
{
  _BYTE v2[4]; // [esp+4h] [ebp-8h] BYREF
  DWORD LastError; // [esp+8h] [ebp-4h]

  v2[0] = 0;
  LastError = GetLastError();
  wil::details::DestroyThreadPoolWork<2>::Destroy(pwk);
  wil::last_error_context::~last_error_context((wil::last_error_context *)v2);
}
