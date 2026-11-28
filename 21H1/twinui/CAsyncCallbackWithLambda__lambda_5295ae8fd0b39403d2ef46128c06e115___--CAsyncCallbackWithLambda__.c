/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AC6D
 * Callers:
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_____lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB92 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100C4E3E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

int *__thiscall CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___(
        int *this,
        int *a2)
{
  int *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(this);
  result = this;
  this[7] = *a2;
  this[8] = a2[1];
  this[9] = a2[2];
  *this = (int)&off_10010FB0;
  this[1] = (int)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
