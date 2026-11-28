/*
 * XREFs of ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x18024033C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023EFB8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1-W.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x18023FD28 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802401B0 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WpRpcBindingVectorFree(RPC_BINDING_VECTOR *this, struct _RPC_BINDING_VECTOR *a2)
{
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = this;
  RpcBindingVectorFree(&BindingVector);
}
