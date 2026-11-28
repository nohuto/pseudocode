/*
 * XREFs of SysFreeString_0 @ 0x18014B2BA
 * Callers:
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x1801537B8 (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180158010 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString_0(BSTR bstrString)
{
  SysFreeString(bstrString);
}
