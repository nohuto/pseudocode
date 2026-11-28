/*
 * XREFs of ?v_DoWork@CMCSearchJob@@UAEXXZ @ 0x69C3ED50
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     ?SendResults@CMCJob@@IAEJIIJ@Z @ 0x69C3DB17 (-SendResults@CMCJob@@IAEJIIJ@Z.c)
 *     ?_GetMatches@CMCSearchJob@@AAEJXZ @ 0x69C3E554 (-_GetMatches@CMCSearchJob@@AAEJXZ.c)
 */

void __thiscall CMCSearchJob::v_DoWork(HDSA *this)
{
  int Matches; // esi
  WPARAM v3; // [esp-8h] [ebp-10h]
  LPARAM v4; // [esp-4h] [ebp-Ch]

  Matches = CMCSearchJob::_GetMatches((CMCSearchJob *)this);
  if ( Matches >= 0 )
  {
    Matches = 0;
    if ( this[8] )
    {
      LODWORD(v4) = 0;
      DSA_Sort(this[8], (PFNDACOMPARE)CMCSearchJob::s_DSAMatchPriorityCompare, v4);
    }
  }
  HIDWORD(v3) = Matches;
  LODWORD(v3) = this + 8;
  CMCJob::SendResults((CMCJob *)this, 0x401u, v3);
}
