/*
 * XREFs of ?Dispatch@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C55B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698C5329 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

int __stdcall CControlPanelDataWorkItem::Dispatch(CControlPanelDataWorkItem *this)
{
  if ( *((_BYTE *)this + 53) )
  {
    CControlPanelCategoryModuleInner::OnItemsLoaded(
      *((CControlPanelCategoryModuleInner **)this + 10),
      *((_BYTE *)this + 52),
      *((struct IShellFolder2 **)this + 11),
      *((struct IEnumIDList **)this + 12));
    *((_DWORD *)this + 12) = 0;
  }
  if ( *((_BYTE *)this + 52) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(*((_BYTE *)this + 53));
  return 0;
}
