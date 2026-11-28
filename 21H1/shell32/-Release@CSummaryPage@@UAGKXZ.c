/*
 * XREFs of ?Release@CSummaryPage@@UAGKXZ @ 0x69B402A0
 * Callers:
 *     ?Release@CSummaryPage@@W3AGKXZ @ 0x699ADB10 (-Release@CSummaryPage@@W3AGKXZ.c)
 *     ?Release@CSummaryPage@@W7AGKXZ @ 0x699ADB20 (-Release@CSummaryPage@@W7AGKXZ.c)
 *     ?Release@CSummaryPage@@WM@AGKXZ @ 0x699ADB30 (-Release@CSummaryPage@@WM@AGKXZ.c)
 *     ?s_PageCallback@CSummaryPage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B41C00 (-s_PageCallback@CSummaryPage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     _CDocPropShExt_CreateInstance@12 @ 0x69B41C90 (_CDocPropShExt_CreateInstance@12.c)
 *     _ShowRemovePropertiesDialogEx@24 @ 0x69B41D75 (_ShowRemovePropertiesDialogEx@24.c)
 * Callees:
 *     ??_ECSummaryPage@@EAEPAXI@Z @ 0x69B3F702 (--_ECSummaryPage@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CSummaryPage::Release(CSummaryPage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CSummaryPage::`vector deleting destructor'(this, 1);
  return v1;
}
