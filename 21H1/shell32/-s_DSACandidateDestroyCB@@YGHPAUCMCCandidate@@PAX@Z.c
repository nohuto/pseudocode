/*
 * XREFs of ?s_DSACandidateDestroyCB@@YGHPAUCMCCandidate@@PAX@Z @ 0x69C3EA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall s_DSACandidateDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    --g_cMCObjects;
  }
  return 1;
}
