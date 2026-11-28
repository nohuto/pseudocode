/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CGHPAUtagPROPVARIANT@@PAX@Z @ 0x10312160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultipleValues::s_ClearPropVariant(PROPVARIANT *p, void *pData)
{
  PropVariantClear(p);
  return 1;
}
