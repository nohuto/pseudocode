/*
 * XREFs of VariantToBuffer @ 0x180130E80
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

HRESULT __stdcall VariantToBuffer(const VARIANT *const varIn, void *pv, UINT cb)
{
  memset_0(pv, 0, cb);
  return -2147024769;
}
