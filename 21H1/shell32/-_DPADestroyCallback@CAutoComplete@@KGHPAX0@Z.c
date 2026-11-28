/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KGHPAX0@Z @ 0x69BA1620
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QAEKXZ @ 0x69C554BD (-Release@CACString@@QAEKXZ.c)
 */

int __stdcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1;
}
