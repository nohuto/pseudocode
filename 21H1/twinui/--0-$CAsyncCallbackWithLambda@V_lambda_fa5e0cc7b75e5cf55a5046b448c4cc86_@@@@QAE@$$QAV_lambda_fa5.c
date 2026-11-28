/*
 * XREFs of ??0?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@QAE@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10384236
 * Callers:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@@12@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383F12 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@V_lambda_fa5e0.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100C4E3E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

int *__thiscall CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(
        int *this,
        int *a2)
{
  int *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(this);
  this[7] = *a2;
  this[8] = a2[1];
  result = this;
  *this = (int)&CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::`vftable'{for `IAsyncCallback'};
  this[1] = (int)&CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
