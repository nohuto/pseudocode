/*
 * XREFs of VariantToBuffer @ 0x180130990
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

HRESULT __stdcall VariantToBuffer(const VARIANT *const varIn, void *pv, UINT cb)
{
  memset_0(pv, 0, cb);
  return -2147024769;
}
