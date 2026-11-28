/*
 * XREFs of ?AppendItem@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEJPBUPATHTOAPPID@CControlPanelFolder@@PAH@Z @ 0x698A8EF4
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __stdcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::AppendItem(void *pitem, int a2)
{
  if ( g_pfn_DSA_InsertItem(CControlPanelFolder::s_dsaTemporaryAppId, 0x7FFFFFFF, pitem) == -1 )
    return -2147024882;
  else
    return 0;
}
