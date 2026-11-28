/*
 * XREFs of SysStringLen @ 0x180115D55
 * Callers:
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall SysStringLen(BSTR pbstr)
{
  return __imp_SysStringLen(pbstr);
}
