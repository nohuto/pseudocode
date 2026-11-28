/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@@12@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383F12
 * Callers:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@YG?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383EE4 (--$CreateAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@YG-AV-$ComPtr@UIA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@QAE@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10384236 (--0-$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@QAE@$$QAV_lambda_fa5.c)
 */

int **__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>,_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(
        int **a1,
        int a2)
{
  int *v4; // edi

  *a1 = 0;
  if ( operator new(0x24u) )
  {
    v4 = (int *)CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
