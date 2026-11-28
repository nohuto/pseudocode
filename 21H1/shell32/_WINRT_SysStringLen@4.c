/*
 * XREFs of _WINRT_SysStringLen@4 @ 0x6997D1A1
 * Callers:
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall WINRT_SysStringLen(BSTR pbstr)
{
  return SysStringLen(pbstr);
}
