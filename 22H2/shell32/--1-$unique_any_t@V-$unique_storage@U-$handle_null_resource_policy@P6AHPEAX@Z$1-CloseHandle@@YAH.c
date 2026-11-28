/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802300E4
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18006BDE0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180124594 (-_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z.c)
 *     _CIconCache::_IsCaseSensitiveFolder_::_1_::dtor$0 @ 0x18012462C (_CIconCache--_IsCaseSensitiveFolder_--_1_--dtor$0.c)
 *     _lambda_12f4b1f7bdc788a409399714f0968606_::operator() @ 0x18013D388 (_lambda_12f4b1f7bdc788a409399714f0968606_--operator().c)
 *     __lambda_12f4b1f7bdc788a409399714f0968606_::operator()_::_1_::dtor$0 @ 0x18013D5CF (__lambda_12f4b1f7bdc788a409399714f0968606_--operator()_--_1_--dtor$0.c)
 *     __lambda_12f4b1f7bdc788a409399714f0968606_::operator()_::_1_::dtor$1 @ 0x18013D5DB (__lambda_12f4b1f7bdc788a409399714f0968606_--operator()_--_1_--dtor$1.c)
 *     __lambda_12f4b1f7bdc788a409399714f0968606_::operator()_::_1_::dtor$2 @ 0x18013D5E7 (__lambda_12f4b1f7bdc788a409399714f0968606_--operator()_--_1_--dtor$2.c)
 *     _CAssocProgidElement::_InitSource_::_1_::dtor$0 @ 0x1801604FE (_CAssocProgidElement--_InitSource_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x18029119B (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
