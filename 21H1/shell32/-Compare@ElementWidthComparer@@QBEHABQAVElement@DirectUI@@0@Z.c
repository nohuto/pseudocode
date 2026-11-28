/*
 * XREFs of ?Compare@ElementWidthComparer@@QBEHABQAVElement@DirectUI@@0@Z @ 0x69C2D9E5
 * Callers:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D6FB (--$_MergeThem@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 * Callees:
 *     <none>
 */

LONG __thiscall ElementWidthComparer::Compare(
        ElementWidthComparer *this,
        DirectUI::Element **a2,
        DirectUI::Element **a3)
{
  const struct tagSIZE *DesiredSize; // esi

  DesiredSize = DirectUI::Element::GetDesiredSize(*a2);
  return DesiredSize->cx - DirectUI::Element::GetDesiredSize(*a3)->cx;
}
