/*
 * XREFs of ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180194DE0 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  void *v9; // rbx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *v13; // rcx
  unsigned __int16 **v14; // r8
  int IsPenRightHanded; // ebx
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 v23; // [rsp+88h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionLeftHandedDescription", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"ActionRightHandedDescription", -1, 0) != 2 )
    {
      v23 = 1;
      IsPenRightHanded = SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
                           v13,
                           &v23);
      if ( IsPenRightHanded >= 0 )
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"IsPenRightHanded", -1, 0) != 2 )
          return 0LL;
        IsPenRightHanded = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( IsPenRightHanded < 0
          || (LOBYTE(v18) = v23,
              IsPenRightHanded = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                   v18,
                                   a3),
              IsPenRightHanded < 0) )
        {
          *a3 = 0LL;
        }
        if ( IsPenRightHanded >= 0 )
          return 0LL;
        v16 = 902LL;
      }
      else
      {
        v16 = 899LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)IsPenRightHanded);
      return (unsigned int)IsPenRightHanded;
    }
    pv = 0LL;
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_RightHandedDescription",
                           (unsigned __int16 **)&pv,
                           v14);
    v8 = ResourceStringById;
    v9 = pv;
    if ( ResourceStringById < 0 )
    {
      v10 = 893LL;
      goto LABEL_6;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 894LL;
      goto LABEL_6;
    }
LABEL_15:
    if ( v9 )
      CoTaskMemFree(v9);
    return 0LL;
  }
  pv = 0LL;
  v20 = -1LL;
  v21 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_LeftHandedDescription",
                         (unsigned __int16 **)&pv,
                         v6);
  v8 = ResourceStringById;
  v9 = pv;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 888LL;
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  v10 = 887LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)ResourceStringById);
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
