/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB64
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___ @ 0x1014ABCC (CreationThreadDispatcher--RunSync__lambda_f3869135503efd3e9179195e3582355f___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB92 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_.c)
 */

_DWORD *__thiscall CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_(_DWORD *this)
{
  int *CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115; // eax
  int v3; // edx
  int *v4; // eax
  int *v6; // [esp+4h] [ebp-4h] BYREF

  CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115 = (int *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115___(&v6);
  v3 = *CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115;
  *CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return this;
}
