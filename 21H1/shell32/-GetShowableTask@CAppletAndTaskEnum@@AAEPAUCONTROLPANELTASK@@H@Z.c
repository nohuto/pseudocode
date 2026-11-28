/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z @ 0x69B8359B
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84AC9 (-_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84B96 (-_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z @ 0x698A8542 (-CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

struct CONTROLPANELTASK *__thiscall CAppletAndTaskEnum::GetShowableTask(CAppletAndTaskEnum *this, int i)
{
  const struct CONTROLPANELTASK *ItemPtr; // edi
  HDSA *v4; // esi

  ItemPtr = 0;
  v4 = (HDSA *)*((_DWORD *)this + 5);
  if ( v4 )
  {
    if ( CControlPanelTasks::EnsureLoaded((CControlPanelTasks *)v4, 0, 0, 0x60u) >= 0 )
      ItemPtr = (const struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*v4, i);
    return CControlPanelTasks::CanShowTask(*((CControlPanelTasks **)this + 5), ItemPtr) ? ItemPtr : 0;
  }
  return ItemPtr;
}
