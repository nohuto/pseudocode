/*
 * XREFs of ?CloseRpcBindingHandle@wilp@@YAXPEAX@Z @ 0x1802661C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseRpcBindingHandle(wilp *this, void *a2)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = this;
  RpcBindingFree(&Binding);
}
