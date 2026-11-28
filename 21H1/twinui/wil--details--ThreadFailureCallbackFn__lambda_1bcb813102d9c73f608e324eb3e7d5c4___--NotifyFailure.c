/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___::NotifyFailure @ 0x103BE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x103BDCAD (-LogAppDefaultInfo@@YAJPBGZZ.c)
 */

char __stdcall wil::details::ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___::NotifyFailure(int a1)
{
  LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 4));
  return 0;
}
