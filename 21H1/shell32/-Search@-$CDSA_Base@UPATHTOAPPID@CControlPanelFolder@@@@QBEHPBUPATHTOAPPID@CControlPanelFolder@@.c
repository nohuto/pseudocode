/*
 * XREFs of ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QBEHPBUPATHTOAPPID@CControlPanelFolder@@HP6GH00J@ZJI@Z @ 0x698AB39D
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AAEJPBGPAGI@Z @ 0x69BAA395 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AAEJPBGPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
        int a1,
        int a2,
        int (__thiscall *a3)(_DWORD, _DWORD, PVOID, int),
        int a4,
        int a5)
{
  struct _DSA *v5; // eax
  int v6; // edi
  int v7; // esi
  PVOID ItemPtr; // eax

  v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
    v6 = *(_DWORD *)CControlPanelFolder::s_dsaTemporaryAppId;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, v7);
    if ( !a3(a3, 0, ItemPtr, a4) )
      break;
    if ( ++v7 >= v6 )
      return -1;
    v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  }
  return v7;
}
