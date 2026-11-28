/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_4f60543b8617bb4f083d093abb507953___::_ThreadFailureCallbackFn__lambda_4f60543b8617bb4f083d093abb507953___ @ 0x69974510
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::details::ThreadFailureCallbackFn__lambda_4f60543b8617bb4f083d093abb507953___::_ThreadFailureCallbackFn__lambda_4f60543b8617bb4f083d093abb507953___(
        _DWORD *this)
{
  wil::details::ThreadFailureCallbackHolder *v1; // ecx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(this + 2);
  if ( *((_DWORD *)v1 + 3) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
