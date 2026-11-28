/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QAEHH@Z @ 0x69B82C70
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(528, cItemGrow);
  *this = v3;
  return v3 != 0;
}
