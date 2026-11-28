/*
 * XREFs of PropVariantToVariant @ 0x180083BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantToVariant(const PROPVARIANT *pPropVar, VARIANT *pVar)
{
  *(_OWORD *)&pVar->vt = 0LL;
  pVar->pRecInfo = 0LL;
  return -2147024882;
}
