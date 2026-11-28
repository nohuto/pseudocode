/*
 * XREFs of StringFromGUID2_0 @ 0x1800BA82E
 * Callers:
 *     EncodeRelativePath @ 0x1803F9988 (EncodeRelativePath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StringFromGUID2_0(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  return StringFromGUID2(rguid, lpsz, cchMax);
}
