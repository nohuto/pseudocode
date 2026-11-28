/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@YG?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383EE4
 * Callers:
 *     ??$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@Z @ 0x103840F2 (--$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lamb.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@@12@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383F12 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@V_lambda_fa5e0.c)
 */

_DWORD *__thiscall CreateAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(_DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int *v4; // eax
  int *v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>,_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return this;
}
