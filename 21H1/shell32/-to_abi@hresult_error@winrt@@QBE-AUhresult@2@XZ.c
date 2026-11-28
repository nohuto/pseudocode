/*
 * XREFs of ?to_abi@hresult_error@winrt@@QBE?AUhresult@2@XZ @ 0x69982565
 * Callers:
 *     ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10 (-ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     _WINRT_SetRestrictedErrorInfo@4 @ 0x6997D4AE (_WINRT_SetRestrictedErrorInfo@4.c)
 */

_DWORD *__thiscall winrt::hresult_error::to_abi(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax

  if ( this[3] )
    WINRT_SetRestrictedErrorInfo(this[3]);
  result = a2;
  *a2 = this[2];
  return result;
}
