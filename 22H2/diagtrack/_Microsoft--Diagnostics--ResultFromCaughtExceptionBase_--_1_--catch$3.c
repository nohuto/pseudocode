/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x1802C3D62
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180158E84 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 40), (_DWORD *)(a2 + 64));
  return 0LL;
}
