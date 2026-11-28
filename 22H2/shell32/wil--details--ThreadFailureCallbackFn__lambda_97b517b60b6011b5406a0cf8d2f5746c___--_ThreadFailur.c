/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_97b517b60b6011b5406a0cf8d2f5746c___::_ThreadFailureCallbackFn__lambda_97b517b60b6011b5406a0cf8d2f5746c___ @ 0x1805A61F8
 * Callers:
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$0 @ 0x1801606E4 (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_97b517b60b6011b5406a0cf8d2f5746c___::_ThreadFailureCallbackFn__lambda_97b517b60b6011b5406a0cf8d2f5746c___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
