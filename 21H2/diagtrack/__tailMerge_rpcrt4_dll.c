/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18014AE22
 * Callers:
 *     __imp_load_UuidCreate @ 0x18014AE16 (__imp_load_UuidCreate.c)
 *     __imp_load_RpcBindingFree @ 0x18014B24E (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringFreeW @ 0x18014B260 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcBindingSetAuthInfoExW @ 0x18014B272 (__imp_load_RpcBindingSetAuthInfoExW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x18014B284 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18014B296 (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcRevertToSelf @ 0x18014B33F (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x18014B351 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x18014B363 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x18014B793 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x18014B7A5 (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x18014B7B7 (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x18014B7C9 (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x18014B7DB (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x18014B7ED (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x18014B811 (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x18014B823 (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_NdrServerCallAll @ 0x18014B835 (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18014B85C (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcExceptionFilter @ 0x18014D2A5 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x18014D2B7 (__imp_load_NdrClientCall3.c)
 *     __imp_load_UuidFromStringW @ 0x1801520CF (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x1801520E1 (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x1801520F3 (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x180152105 (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180136D30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_RPCRT4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
