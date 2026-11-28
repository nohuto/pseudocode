/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803CE80C
 * Callers:
 *     _lambda_8eb9f4b4ed431520798e88a9cdbe03e4_::operator() @ 0x18014F604 (_lambda_8eb9f4b4ed431520798e88a9cdbe03e4_--operator().c)
 *     __lambda_8eb9f4b4ed431520798e88a9cdbe03e4_::operator()_::_1_::dtor$0 @ 0x18014F7BA (__lambda_8eb9f4b4ed431520798e88a9cdbe03e4_--operator()_--_1_--dtor$0.c)
 *     __lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()_::_1_::dtor$0 @ 0x18016139E (__lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_--operator()_--_1_--dtor$0.c)
 *     __lambda_0c83303345758aed638ec4098cffc44e_::operator()_::_1_::dtor$0 @ 0x180447A64 (__lambda_0c83303345758aed638ec4098cffc44e_--operator()_--_1_--dtor$0.c)
 *     __lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_::operator()_::_1_::dtor$0 @ 0x18059C189 (__lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
