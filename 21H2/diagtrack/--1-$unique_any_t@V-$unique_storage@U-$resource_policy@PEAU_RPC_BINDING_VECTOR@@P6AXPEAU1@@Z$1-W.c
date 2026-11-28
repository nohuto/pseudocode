/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023EFB8
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::RegisterInterface_::_1_::dtor$3 @ 0x1802D1994 (_Microsoft--Diagnostics--ApiServer--RegisterInterface_--_1_--dtor$3.c)
 * Callees:
 *     ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x18024033C (-WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct _RPC_BINDING_VECTOR *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::WpRpcBindingVectorFree(v2, a2);
}
