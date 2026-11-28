/*
 * XREFs of ?DSA_DestroyGroupCallback@@YGHPAX0@Z @ 0x69C6EA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DSA_DestroyGroupCallback(HLOCAL *p, void *pData)
{
  LocalFree(*p);
  LocalFree(p[1]);
  LocalFree(p[2]);
  LocalFree(p[3]);
  return 1;
}
