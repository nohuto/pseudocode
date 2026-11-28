/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z @ 0x1801C5300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::s_ClearPropVariant(PROPVARIANT *p, void *pData)
{
  PropVariantClear(p);
  return 1LL;
}
