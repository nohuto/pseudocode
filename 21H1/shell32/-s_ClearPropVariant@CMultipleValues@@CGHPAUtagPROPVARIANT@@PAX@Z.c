/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CGHPAUtagPROPVARIANT@@PAX@Z @ 0x69A23050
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
