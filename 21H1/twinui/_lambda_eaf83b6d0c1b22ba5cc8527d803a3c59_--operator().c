/*
 * XREFs of _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::operator() @ 0x10135503
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___::Run @ 0x10135950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x1024350F (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x10243606 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Wind.c)
 */

void *__thiscall lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::operator()(CDevicesFlowExperienceManager *this)
{
  CDevicesFlowExperienceManager *v2; // ecx
  void *DeviceDiscoveryTrayLocation; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  float v9[2]; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD v10[2]; // [esp+14h] [ebp-14h] BYREF
  float v11; // [esp+1Ch] [ebp-Ch]
  float v12; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( *(_BYTE *)(*(_DWORD *)this + 57) )
  {
    v10[0] = 0;
    v10[1] = 0;
    v11 = 0.0;
    v12 = 0.0;
    DeviceDiscoveryTrayLocation = (void *)CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                            this,
                                            (struct Windows::Foundation::Rect *)v10);
    if ( (int)DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 321;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        DeviceDiscoveryTrayLocation,
        v6,
        v7,
        v8);
      return DeviceDiscoveryTrayLocation;
    }
    v9[0] = v11;
    v9[1] = v12;
    DeviceDiscoveryTrayLocation = (void *)CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                            v2,
                                            (struct Windows::Foundation::Rect *)v10);
    if ( (int)DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 326;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, float *))(**(_DWORD **)(*(_DWORD *)this + 32)
                                                                                           + 40))(
                                            *(_DWORD *)(*(_DWORD *)this + 32),
                                            v10,
                                            v9);
    if ( (int)DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 327;
      goto LABEL_4;
    }
  }
  return 0;
}
