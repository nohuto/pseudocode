/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@UAGJJ@Z @ 0x10384720
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::Invoke(int a1, int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 28) + 32) + 12))(
    *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(a1 + 28) + 32) + 12),
    *(_DWORD *)(*(_DWORD *)(a1 + 28) + 32),
    *(_DWORD *)(*(_DWORD *)(a1 + 28) + 28),
    *(_DWORD *)(a1 + 32));
  return 0;
}
