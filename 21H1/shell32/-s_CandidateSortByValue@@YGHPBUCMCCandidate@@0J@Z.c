/*
 * XREFs of ?s_CandidateSortByValue@@YGHPBUCMCCandidate@@0J@Z @ 0x69C3EA47
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCCandidate@@@@QBEHPBUCMCCandidate@@HP6GH00J@ZJI@Z @ 0x69C3D962 (-Search@-$CDSA_Base@UCMCCandidate@@@@QBEHPBUCMCCandidate@@HP6GH00J@ZJI@Z.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AAEJXZ @ 0x69C3E793 (-_RemoveDuplicates@CMCEnumJob@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall s_CandidateSortByValue(const WCHAR **a1, const WCHAR **a2, int a3)
{
  const WCHAR *v3; // esi
  const WCHAR *v4; // edi
  LCID ThreadLocale; // eax

  v3 = *a2;
  v4 = *a1;
  ThreadLocale = GetThreadLocale();
  return CompareStringW(ThreadLocale, 1u, v4, -1, v3, -1) - 2;
}
