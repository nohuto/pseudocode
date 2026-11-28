/*
 * XREFs of CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009EA2A
 * Callers:
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009E9EE (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100C4E3E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

_DWORD *__thiscall CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>();
  this[7] = *a2;
  this[8] = a2[1];
  result = this;
  *this = &off_10002388;
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
