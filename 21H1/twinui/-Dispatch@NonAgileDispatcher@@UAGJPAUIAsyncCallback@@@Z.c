/*
 * XREFs of ?Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z @ 0x100A8B50
 * Callers:
 *     <none>
 * Callees:
 *     CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke @ 0x100A1710 (CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___--Invoke.c)
 *     CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke @ 0x100A1800 (CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___--Invoke.c)
 *     CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke @ 0x100A8BA0 (CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___--Invoke.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall NonAgileDispatcher::Dispatch(NonAgileDispatcher *this, struct IAsyncCallback *a2)
{
  int (__stdcall *v2)(int, int); // esi

  v2 = *(int (__stdcall **)(int, int))(*(_DWORD *)a2 + 12);
  if ( v2 == CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke )
    return CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke(a2, 0);
  if ( v2 == CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke )
    return CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke(a2, 0);
  if ( v2 == CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke )
    return CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke((int)a2, 0);
  return ((int (__thiscall *)(_DWORD, struct IAsyncCallback *, _DWORD))v2)(*(_DWORD *)(*(_DWORD *)a2 + 12), a2, 0);
}
