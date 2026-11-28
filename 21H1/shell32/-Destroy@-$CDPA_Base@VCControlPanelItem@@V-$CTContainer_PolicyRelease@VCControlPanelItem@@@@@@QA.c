/*
 * XREFs of ?Destroy@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QAEHXZ @ 0x698EBEE2
 * Callers:
 *     ??_ECControlPanelCategoryList@@UAEPAXI@Z @ 0x698EBEB0 (--_ECControlPanelCategoryList@@UAEPAXI@Z.c)
 *     ??1CControlPanelItemListBase@@MAE@XZ @ 0x69972FF5 (--1CControlPanelItemListBase@@MAE@XZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(
      *this,
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
