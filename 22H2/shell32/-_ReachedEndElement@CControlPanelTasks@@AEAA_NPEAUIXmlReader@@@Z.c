/*
 * XREFs of ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800E37D8
 * Callers:
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800E34B4 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E39C0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E4B74 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800E4F1C (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18010627C (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CControlPanelTasks::_ReachedEndElement(CControlPanelTasks *this, struct IXmlReader *a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 15;
  return v3;
}
