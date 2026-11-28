/*
 * XREFs of ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE
 * Callers:
 *     ?SendResults@CMCJob@@IAEJIIJ@Z @ 0x69C3DB17 (-SendResults@CMCJob@@IAEJIIJ@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AAEJXZ @ 0x69C3E2B6 (-_ExtractCandidates@CMCEnumJob@@AAEJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AAEJXZ @ 0x69C3E42C (-_GenerateIndex@CMCEnumJob@@AAEJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AAEJXZ @ 0x69C3E554 (-_GetMatches@CMCSearchJob@@AAEJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AAEJXZ @ 0x69C3E793 (-_RemoveDuplicates@CMCEnumJob@@AAEJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AAEJXZ @ 0x69C3E85B (-_RemoveDuplicates@CMCSearchJob@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CMCJob::CanContinue(CMCJob *this)
{
  int result; // eax

  result = *((_DWORD *)this + 6);
  if ( result )
  {
    result = WaitForSingleObject(*((HANDLE *)this + 3), 0) != 0;
    *((_DWORD *)this + 6) = result;
  }
  return result;
}
