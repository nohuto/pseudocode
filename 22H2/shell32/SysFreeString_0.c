/*
 * XREFs of SysFreeString_0 @ 0x1801156A8
 * Callers:
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x1801DAF98 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801DD4A4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     _winrt::to_hresult_::_1_::catch$25 @ 0x180202A0F (_winrt--to_hresult_--_1_--catch$25.c)
 *     _winrt::to_hresult_::_1_::catch$27 @ 0x180202ADE (_winrt--to_hresult_--_1_--catch$27.c)
 *     _winrt::to_hresult_::_1_::catch$28 @ 0x180202B81 (_winrt--to_hresult_--_1_--catch$28.c)
 *     _winrt::to_hresult_::_1_::catch$29 @ 0x180202C24 (_winrt--to_hresult_--_1_--catch$29.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
