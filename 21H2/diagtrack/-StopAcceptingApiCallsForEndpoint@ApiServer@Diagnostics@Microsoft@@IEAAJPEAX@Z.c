/*
 * XREFs of ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802401B0
 * Callers:
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180240128 (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x18024033C (-WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(
        Microsoft::Diagnostics::ApiServer *this,
        void *a2)
{
  RPC_STATUS v3; // eax
  signed int v4; // ebx
  __int64 v5; // rdx
  struct _RPC_BINDING_VECTOR *v6; // rdx
  RPC_STATUS v8; // eax
  struct _RPC_BINDING_VECTOR *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = 0LL;
  v3 = RpcServerInqBindings(&BindingVector);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 126LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)v4);
    if ( BindingVector )
      wil::details::WpRpcBindingVectorFree((wil::details *)BindingVector, v6);
    return (unsigned int)v4;
  }
  v8 = RpcEpUnregister(a2, BindingVector, 0LL);
  v4 = v8;
  if ( v8 > 0 )
    v4 = (unsigned __int16)v8 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 127LL;
    goto LABEL_5;
  }
  if ( BindingVector )
    wil::details::WpRpcBindingVectorFree((wil::details *)BindingVector, v9);
  return 0LL;
}
