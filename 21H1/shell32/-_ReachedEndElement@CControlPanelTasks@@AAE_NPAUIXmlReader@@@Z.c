/*
 * XREFs of ?_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z @ 0x698ADFBD
 * Callers:
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698AC6DD (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z @ 0x698AC76D (-_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986 (-_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV-$CDSA@UTASKWITHOVERRIDE@@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CControlPanelTasks::_ReachedEndElement(CControlPanelTasks *this, struct IXmlReader *a2)
{
  unsigned int v3; // [esp+4h] [ebp-8h] BYREF

  return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))a2->lpVtbl->GetNodeType)(
           a2->lpVtbl->GetNodeType,
           a2,
           &v3) >= 0
      && v3 == 15;
}
