/*
 * XREFs of ?s_MatchSortByCandidate@@YGHPBUCMCMatch@@0J@Z @ 0x69C3EB90
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCMatch@@@@QBEHPBUCMCMatch@@HP6GH00J@ZJI@Z @ 0x69C3DA84 (-Search@-$CDSA_Base@UCMCMatch@@@@QBEHPBUCMCMatch@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall s_MatchSortByCandidate(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  return (*p1 - *p2) / 12;
}
