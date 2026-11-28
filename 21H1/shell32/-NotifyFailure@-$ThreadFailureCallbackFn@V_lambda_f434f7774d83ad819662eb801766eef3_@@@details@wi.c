/*
 * XREFs of ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_f434f7774d83ad819662eb801766eef3_@@@details@wil@@UAE_NABUFailureInfo@3@@Z @ 0x69BD7B00
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 */

char __stdcall wil::details::ThreadFailureCallbackFn<_lambda_f434f7774d83ad819662eb801766eef3_>::NotifyFailure(int a1)
{
  LogAppDefaultInfo(L"ApplicationDefaults-DefaultAssociationsConfiguration: Error=%#X", *(_DWORD *)(a1 + 4));
  return 0;
}
