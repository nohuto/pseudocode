/*
 * XREFs of ?s_CandidateOrderedSortByValue@@YGHPBUCMCCandidate@@0J@Z @ 0x69C3EA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall s_CandidateOrderedSortByValue(const WCHAR **p1, const WCHAR **p2, LPARAM lParam)
{
  const WCHAR *v3; // esi
  const WCHAR *v4; // edi
  LCID ThreadLocale; // eax
  int result; // eax

  v3 = *p2;
  v4 = *p1;
  ThreadLocale = GetThreadLocale();
  result = CompareStringW(ThreadLocale, 1u, v4, -1, v3, -1) - 2;
  if ( !result )
  {
    if ( p1 >= p2 )
      return p1 != p2;
    else
      return -1;
  }
  return result;
}
