/*
 * XREFs of ?_FreeAlternateDataItem@CACLHistory@@KGHPAX0@Z @ 0x69BA7620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLHistory::_FreeAlternateDataItem(HLOCAL *p, void *pData)
{
  LocalFree(*p);
  LocalFree(p[2]);
  return 1;
}
