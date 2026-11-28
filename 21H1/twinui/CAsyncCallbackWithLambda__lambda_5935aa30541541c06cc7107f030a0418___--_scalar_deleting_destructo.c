/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::_scalar_deleting_destructor_ @ 0x10134CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UAE@XZ @ 0x100AB6BE (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

int *__thiscall CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
