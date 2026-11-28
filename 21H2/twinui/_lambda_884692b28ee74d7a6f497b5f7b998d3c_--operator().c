/*
 * XREFs of _lambda_884692b28ee74d7a6f497b5f7b998d3c_::operator() @ 0x180204314
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_884692b28ee74d7a6f497b5f7b998d3c___::Run @ 0x180204D20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_884692b28ee74d7a6f497b5f7b998d3c___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802051A8 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802052CC (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall lambda_884692b28ee74d7a6f497b5f7b998d3c_::operator()(CDevicesFlowExperienceManager *a1)
{
  CDevicesFlowExperienceManager *v2; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 113LL) )
  {
    v7 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    a1,
                                    (struct Windows::Foundation::Rect *)&v7);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 321LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
      return (unsigned int)DeviceDiscoveryTrayLocation;
    }
    v6 = *((_QWORD *)&v7 + 1);
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                    v2,
                                    (struct Windows::Foundation::Rect *)&v7);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 326LL;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**(_QWORD **)(*(_QWORD *)a1 + 64LL)
                                                                                           + 80LL))(
                                    *(_QWORD *)(*(_QWORD *)a1 + 64LL),
                                    &v7,
                                    &v6);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 327LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
