/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CGHPAVCControlPanelItem@@PAX@Z @ 0x698AA250
 * Callers:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 * Callees:
 *     ?Release@CControlPanelItem@@QAEKXZ @ 0x698AA3CE (-Release@CControlPanelItem@@QAEKXZ.c)
 */

int __stdcall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB(
        CControlPanelItem *p,
        void *pData)
{
  if ( p )
    CControlPanelItem::Release(p);
  return 1;
}
