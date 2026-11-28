/*
 * XREFs of ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180158E84
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$1 @ 0x1802C1581 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$1.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7 @ 0x1802C1728 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x1802C3D62 (_Microsoft--Diagnostics--ResultFromCaughtExceptionBase_--_1_--catch$3.c)
 *     _winrt::to_hresult_::_1_::catch$16 @ 0x1802C4397 (_winrt--to_hresult_--_1_--catch$16.c)
 *     _winrt::to_hresult_::_1_::catch$17 @ 0x1802C43CC (_winrt--to_hresult_--_1_--catch$17.c)
 *     _winrt::to_hresult_::_1_::catch$19 @ 0x1802C448D (_winrt--to_hresult_--_1_--catch$19.c)
 *     _winrt::to_hresult_::_1_::catch$20 @ 0x1802C451C (_winrt--to_hresult_--_1_--catch$20.c)
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802C45AB (_winrt--to_hresult_--_1_--catch$21.c)
 * Callees:
 *     WINRT_SetRestrictedErrorInfo @ 0x180152F5B (WINRT_SetRestrictedErrorInfo.c)
 */

_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    WINRT_SetRestrictedErrorInfo();
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
