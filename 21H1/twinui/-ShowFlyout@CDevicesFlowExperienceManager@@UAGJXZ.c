/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433C0
 * Callers:
 *     ?Show@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433A0 (-Show@CDevicesFlowExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x1024350F (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x10243606 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Wind.c)
 */

void *__stdcall CDevicesFlowExperienceManager::ShowFlyout(CBaseTrayFlyoutExperienceManager **this)
{
  _DWORD *v1; // eax
  CDevicesFlowExperienceManager *v2; // ecx
  CDevicesFlowExperienceManager *v3; // ecx
  void *DeviceDiscoveryTrayLocation; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-48h]
  const char *v8; // [esp+4h] [ebp-44h]
  int v9; // [esp+8h] [ebp-40h]
  _BYTE v10[16]; // [esp+10h] [ebp-38h] BYREF
  _BYTE v11[36]; // [esp+20h] [ebp-28h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&byte_10053E0F,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  memset(v10, 0, sizeof(v10));
  DeviceDiscoveryTrayLocation = (void *)CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                          v2,
                                          (struct Windows::Foundation::Rect *)v10);
  if ( (int)DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 184;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      DeviceDiscoveryTrayLocation,
      v7,
      v8,
      v9);
    return DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = (void *)CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                          v3,
                                          (struct Windows::Foundation::Rect *)v10);
  if ( (int)DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 185;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this[8],
                                  (const struct Windows::Foundation::Rect *)v10,
                                  0);
  if ( (int)DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 186;
    goto LABEL_5;
  }
  return 0;
}
