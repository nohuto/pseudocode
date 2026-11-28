/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AAEXPAUAPPLETTASKS@@@Z @ 0x698A90B1
 * Callers:
 *     ??1CControlPanelTasks@@AAE@XZ @ 0x698A8FD3 (--1CControlPanelTasks@@AAE@XZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, HDSA *a2)
{
  HDSA *v2; // esi
  int v3; // edi

  if ( a2 )
  {
    if ( a2[4] )
    {
      DSA_DestroyCallback(a2[4], CControlPanelTasks::_DestroyTaskIdsCB, 0);
      a2[4] = 0;
    }
    v2 = a2 + 5;
    v3 = 12;
    do
    {
      if ( *v2 )
      {
        DSA_DestroyCallback(*v2, CControlPanelTasks::_DestroyTaskIdsCB, 0);
        *v2 = 0;
      }
      ++v2;
      --v3;
    }
    while ( v3 );
  }
}
