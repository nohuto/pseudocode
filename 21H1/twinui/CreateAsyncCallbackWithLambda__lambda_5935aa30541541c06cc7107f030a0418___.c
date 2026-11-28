/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F321
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__&_ @ 0x1014F542 (CreationThreadDispatcher--RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__-_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F34F (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_.c)
 */

_DWORD *__thiscall CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_(_DWORD *this)
{
  int *CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418; // eax
  int v3; // edx
  int *v4; // eax
  int *v6; // [esp+4h] [ebp-4h] BYREF

  CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418 = (int *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418___(&v6);
  v3 = *CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418;
  *CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return this;
}
