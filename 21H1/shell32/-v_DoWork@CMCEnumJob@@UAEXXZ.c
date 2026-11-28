/*
 * XREFs of ?v_DoWork@CMCEnumJob@@UAEXXZ @ 0x69C3ECB0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?SendResults@CMCJob@@IAEJIIJ@Z @ 0x69C3DB17 (-SendResults@CMCJob@@IAEJIIJ@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AAEJXZ @ 0x69C3E2B6 (-_ExtractCandidates@CMCEnumJob@@AAEJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AAEJXZ @ 0x69C3E42C (-_GenerateIndex@CMCEnumJob@@AAEJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AAEJXZ @ 0x69C3E793 (-_RemoveDuplicates@CMCEnumJob@@AAEJXZ.c)
 */

void __thiscall CMCEnumJob::v_DoWork(CMCEnumJob *this)
{
  int Candidates; // esi
  HDSA v3; // eax
  int **v4; // ebx
  int v5; // esi
  int v6; // eax
  int *v7; // eax
  WPARAM v8; // [esp-8h] [ebp-18h]

  Candidates = -2147024882;
  v3 = DSA_Create(12, 20);
  v4 = (int **)((char *)this + 36);
  *((_DWORD *)this + 9) = v3;
  if ( v3 )
  {
    Candidates = CMCEnumJob::_ExtractCandidates((HDSA *)this);
    if ( Candidates >= 0 )
    {
      Candidates = CMCEnumJob::_RemoveDuplicates(this);
      if ( Candidates >= 0 )
      {
        Candidates = CMCEnumJob::_GenerateIndex(this);
        if ( Candidates >= 0 )
        {
          v5 = 0;
          if ( *v4 )
            v6 = **v4;
          else
            v6 = 0;
          if ( v6 )
          {
            v7 = (int *)*((_DWORD *)this + 10);
            if ( v7 )
              v5 = *v7;
            Candidates = v5 != 0 ? 0 : -2147467259;
          }
          else
          {
            Candidates = -2147467259;
          }
        }
      }
    }
  }
  HIDWORD(v8) = Candidates;
  LODWORD(v8) = (char *)this + 36;
  CMCJob::SendResults(this, 0x400u, v8);
}
