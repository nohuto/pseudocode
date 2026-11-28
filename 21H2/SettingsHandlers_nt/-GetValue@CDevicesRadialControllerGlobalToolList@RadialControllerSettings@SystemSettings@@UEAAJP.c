/*
 * XREFs of ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180193310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180016B30 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_180016B30.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetValue@?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180043120 (-GetValue@-$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISetti.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  __int64 result; // rax
  const char *v9; // r9
  const WCHAR *v10; // rax
  int PVStatics; // eax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  struct IInspectable **v19; // rdx
  void *v20; // rbx
  int String; // eax
  unsigned int v22; // edi
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-20h]
  __int64 v25; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = CompareStringOrdinal(StringRawBuffer, -1, L"PreviewData", -1, 0);
  try
  {
    if ( v7 == 2 )
      return SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               a3);
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"DefaultTool", -1, 0) == 2 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          0LL,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1CE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)PVStatics);
        JUMPOUT(0x1801935C0LL);
      }
      return 0LL;
    }
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"HeadingDescription", -1, 0) != 2 )
      return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               a2,
               (__int64)a3);
    pv = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v13 = WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    v24 = -1LL;
    v25 = -1LL;
    if ( CompareStringW(0x7Fu, 1u, v13, -1, L"Global", -1) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_GlobalToolsDescription",
                             (unsigned __int16 **)&pv,
                             v14);
      v16 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)ResourceStringById);
        if ( pv )
          CoTaskMemFree(pv);
        return v16;
      }
    }
    else
    {
      v17 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_AppToolsDescription",
              (unsigned __int16 **)&pv,
              v14);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v17);
        if ( pv )
          CoTaskMemFree(pv);
        return v18;
      }
    }
    v19 = a3;
    v20 = pv;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, v19);
    v22 = String;
    if ( String >= 0 )
    {
      if ( v20 )
        CoTaskMemFree(v20);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)String);
    if ( v20 )
      CoTaskMemFree(v20);
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v9);
  }
  return result;
}
