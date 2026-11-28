/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F6E3
 * Callers:
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_____lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F34F (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100C4E3E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

int *__thiscall CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___(
        int *this,
        int *a2)
{
  int *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(this);
  this[7] = *a2;
  this[8] = a2[1];
  result = this;
  *this = (int)&off_10011734;
  this[1] = (int)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
