/*
 * XREFs of PropVariantChangeType_0 @ 0x180130E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantChangeType_0(
        PROPVARIANT *ppropvarDest,
        const PROPVARIANT *const propvarSrc,
        PROPVAR_CHANGE_FLAGS flags,
        VARTYPE vt)
{
  *(_OWORD *)&ppropvarDest->vt = 0LL;
  ppropvarDest->bstrblobVal.pData = 0LL;
  return -2147024769;
}
