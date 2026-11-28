/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___::_scalar_deleting_destructor_ @ 0x1014AFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UAE@XZ @ 0x102A70EE (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

void *__thiscall CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___::_scalar_deleting_destructor_(
        void *this,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
