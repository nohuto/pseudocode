/*
 * XREFs of _lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_ @ 0x69993FB6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::_scalar_deleting_destructor_ @ 0x69993FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___--_scala.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 * Callees:
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_(int *this)
{
  Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(this + 1);
  return wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(this);
}
