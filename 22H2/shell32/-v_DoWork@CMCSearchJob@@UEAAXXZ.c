/*
 * XREFs of ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x1804A0000
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Sort @ 0x1800B1B40 (DSA_Sort.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18049F3DC (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 */

void __fastcall CMCSearchJob::v_DoWork(struct _DSA **this, __int64 a2, __int64 a3, __int64 a4)
{
  int Matches; // eax
  struct _DSA *v6; // rcx

  Matches = CMCSearchJob::_GetMatches((CMCSearchJob *)this, a2, a3, a4);
  if ( Matches >= 0 )
  {
    v6 = this[7];
    if ( v6 )
      g_pfn_DSA_Sort(v6, (PFNDACOMPARE)CMCSearchJob::s_DSAMatchPriorityCompare, 0LL);
    Matches = 0;
  }
  CMCJob::SendResults((HWND *)this, 0x401u, (WPARAM)(this + 7), Matches);
}
