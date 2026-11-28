/*
 * XREFs of ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_ad35b4218addb9ba80ae1d32224bee9e_@@@details@wil@@UEAA_NAEBUFailureInfo@3@@Z @ 0x1804126A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800C0224 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn<_lambda_ad35b4218addb9ba80ae1d32224bee9e_>::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"ApplicationDefaults-DefaultAssociationsConfiguration: Error=%#X", *(unsigned int *)(a2 + 4));
  return 0;
}
