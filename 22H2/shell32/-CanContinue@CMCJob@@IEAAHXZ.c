/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ @ 0x18049DA98
 * Callers:
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x18049E6A4 (-SendResults@CMCJob@@IEAAJI_K_J@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x18049F064 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18049F234 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18049F3DC (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18049F798 (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18049F8C4 (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCJob::CanContinue(CMCJob *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 11);
  if ( v1 )
  {
    v1 = WaitForSingleObject(*((HANDLE *)this + 3), 0) != 0;
    *((_DWORD *)this + 11) = v1;
  }
  return v1;
}
