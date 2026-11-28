/*
 * XREFs of ?Release@CBackPropSheetPage@@UAGKXZ @ 0x69C93600
 * Callers:
 *     ?Release@CBackPropSheetPage@@W7AGKXZ @ 0x699B3C30 (-Release@CBackPropSheetPage@@W7AGKXZ.c)
 *     ?Release@CBackPropSheetPage@@WBM@AGKXZ @ 0x699B3C40 (-Release@CBackPropSheetPage@@WBM@AGKXZ.c)
 *     ?Release@CBackPropSheetPage@@WCA@AGKXZ @ 0x699B3C50 (-Release@CBackPropSheetPage@@WCA@AGKXZ.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA (-_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IAEJXZ @ 0x69C95095 (-_StartSizeChecker@CBackPropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ??_GCBackPropSheetPage@@UAEPAXI@Z @ 0x69C92D80 (--_GCBackPropSheetPage@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CBackPropSheetPage::Release(CBackPropSheetPage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1361);
  if ( !v1 && this )
    CBackPropSheetPage::`scalar deleting destructor'(this, 1);
  return v1;
}
