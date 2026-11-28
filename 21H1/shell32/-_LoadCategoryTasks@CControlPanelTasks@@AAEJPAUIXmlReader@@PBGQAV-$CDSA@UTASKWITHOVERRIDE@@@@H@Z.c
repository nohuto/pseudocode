/*
 * XREFs of ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ @ 0x698AB456 (-_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698AC6DD (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV-$CDSA@UTASKWITHOVERRIDE@@@@.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

int __thiscall CControlPanelTasks::_LoadCategoryTasks(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        int a5)
{
  int Element; // ebx
  int v6; // edi
  HDSA v7; // eax
  struct IXmlReader *v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-Ch]

  Element = 0;
  while ( !CControlPanelTasks::_ReachedCategoryOrEndElement(this, a2, a3) )
  {
    if ( !*a4 )
    {
      v6 = 0;
      while ( Element >= 0 )
      {
        v7 = DSA_Create(28, 8);
        a4[v6++] = v7;
        Element = v7 != 0 ? 0 : -2147024882;
        if ( v6 >= 12 )
          goto LABEL_7;
      }
      return Element;
    }
LABEL_7:
    if ( Element >= 0 )
    {
      CControlPanelTasks::_AddTaskIdsToCategoryDSA(a2, a4);
      Element = CPL_MoveToNextElement(v9, v10);
      if ( Element >= 0 )
        continue;
    }
    return Element;
  }
  return Element;
}
