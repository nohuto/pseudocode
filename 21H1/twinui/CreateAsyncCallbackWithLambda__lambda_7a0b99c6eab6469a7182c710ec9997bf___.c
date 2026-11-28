/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf___ @ 0x10134B9B
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf___ @ 0x10134BC9 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_.c)
 */

_DWORD *__thiscall CreateAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_(_DWORD *this)
{
  int *CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf; // eax
  int v3; // edx
  int *v4; // eax
  int *v6; // [esp+4h] [ebp-4h] BYREF

  CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf = (int *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf___(&v6);
  v3 = *CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf;
  *CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return this;
}
