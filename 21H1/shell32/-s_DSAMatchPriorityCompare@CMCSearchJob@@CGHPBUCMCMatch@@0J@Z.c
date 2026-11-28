/*
 * XREFs of ?s_DSAMatchPriorityCompare@CMCSearchJob@@CGHPBUCMCMatch@@0J@Z @ 0x69C3EAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMCSearchJob::s_DSAMatchPriorityCompare(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  int v3; // ecx

  v3 = *(_DWORD *)(*p1 + 4) - *(_DWORD *)(*p2 + 4);
  if ( !v3 )
    return p1[1] - p2[1];
  return v3;
}
