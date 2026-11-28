/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z @ 0x1801E3520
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
