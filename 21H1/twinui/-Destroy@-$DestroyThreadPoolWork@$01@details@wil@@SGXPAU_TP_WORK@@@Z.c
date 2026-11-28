/*
 * XREFs of ?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10143617
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E3B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$Dest.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10144088 (-close_reset@-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolWork@$01@de.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::details::DestroyThreadPoolWork<2>::Destroy(PTP_WORK pwk)
{
  CloseThreadpoolWork(pwk);
}
