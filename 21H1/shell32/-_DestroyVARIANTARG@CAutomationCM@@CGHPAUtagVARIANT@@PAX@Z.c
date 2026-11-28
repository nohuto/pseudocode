/*
 * XREFs of ?_DestroyVARIANTARG@CAutomationCM@@CGHPAUtagVARIANT@@PAX@Z @ 0x69B87970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutomationCM::_DestroyVARIANTARG(VARIANTARG *p, void *pData)
{
  VariantClear(p);
  return 1;
}
