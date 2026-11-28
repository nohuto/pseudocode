/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UAE@XZ @ 0x102A70EE
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::_scalar_deleting_destructor_ @ 0x10141160 (CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___--_scalar_deleting_dest.c)
 *     CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___::_scalar_deleting_destructor_ @ 0x1014AFA0 (CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___--_scalar_deleting_dest.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(
        int *this)
{
  this[6] = -1073741823;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 3);
}
