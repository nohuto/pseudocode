/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UAEXXZ @ 0x698F5110
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V?$StandardCreator@VCConflictResolutionDlg@@@3@@DirectUI@@@DirectUI@@YGXPAV?$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V?$StandardCreator@VCConflictResolutionDlg@@@3@@0@@Z @ 0x698F4C2D (--$HDelete@V-$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V-$StandardCreator@VCCon.c)
 */

BOOL __thiscall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::Destroy(void *this)
{
  BOOL result; // eax

  result = DirectUI::HDelete<DirectUI::ClassInfo<CConflictResolutionDlg,DirectUI::HWNDElement,DirectUI::StandardCreator<CConflictResolutionDlg>>>(this);
  CInfoBar::Class = 0;
  return result;
}
