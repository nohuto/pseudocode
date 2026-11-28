/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::_scalar_deleting_destructor_ @ 0x10141160
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_ @ 0x101311BC (_lambda_0132bbfebf8ef31701413f5e0c9276e7_--__lambda_0132bbfebf8ef31701413f5e0c9276e7_.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UAE@XZ @ 0x102A70EE (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

int *__thiscall CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_(this + 7);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
