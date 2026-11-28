/*
 * XREFs of ?Create@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEHH@Z @ 0x698A8ED6
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __stdcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Create(int a1)
{
  CControlPanelFolder::s_dsaTemporaryAppId = DSA_Create(1120, 4);
  return CControlPanelFolder::s_dsaTemporaryAppId != 0;
}
