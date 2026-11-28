/*
 * XREFs of _StringFromGUID2@12 @ 0x10127DA7
 * Callers:
 *     _EncodeRelativePath@20 @ 0x103CE9B3 (_EncodeRelativePath@20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StringFromGUID2(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  return __imp__StringFromGUID2@12(rguid, lpsz, cchMax);
}
