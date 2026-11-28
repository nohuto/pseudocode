/*
 * XREFs of _SysFreeString@4 @ 0x6997D07A
 * Callers:
 *     ??1hresult_error@winrt@@QAE@XZ @ 0x69981A20 (--1hresult_error@winrt@@QAE@XZ.c)
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString(BSTR bstrString)
{
  __imp__SysFreeString@4(bstrString);
}
