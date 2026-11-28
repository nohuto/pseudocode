/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QAEHH@Z @ 0x698AE048
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ @ 0x698AC439 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *this, int a2)
{
  HDSA v3; // eax

  v3 = DSA_Create(28, 8);
  *this = v3;
  return v3 != 0;
}
