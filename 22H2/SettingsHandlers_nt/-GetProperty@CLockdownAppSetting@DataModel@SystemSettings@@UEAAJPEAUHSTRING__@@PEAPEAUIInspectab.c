/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015C978 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18015CB80 (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  unsigned __int16 **v11; // r8
  void *v12; // rsi
  const WCHAR *v13; // rax
  SystemSettings::DataModel::CLockdownAppSetting *v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // esi
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager((SystemSettings::DataModel::CLockdownAppSetting *)this);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"ImagePath", -1, 0) == 2 )
    {
      v8 = this[31];
      if ( v8 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v8 + 8LL))(v8);
        *a3 = (struct IInspectable *)this[31];
        return 0;
      }
      v9 = L"NULL";
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    }
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"ItemDescription", -1, 0) == 2 )
    {
      v9 = this[33];
      if ( v9 && *v9 )
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                             (unsigned __int16 **)pv,
                             v11);
      v12 = pv[0];
      if ( ResourceStringById >= 0 )
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a3);
      if ( v12 )
        CoTaskMemFree(v12);
    }
    else
    {
      v13 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"LogoBackground", -1, 0) == 2 )
      {
        if ( this[31] )
        {
          v15 = *((_DWORD *)this + 64);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( ResourceStringById < 0
            || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                       v15,
                                       a3),
                ResourceStringById < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          v16 = SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(v14) ? 0xFFFFFF : 0;
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( ResourceStringById < 0
            || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                       v16,
                                       a3),
                ResourceStringById < 0) )
          {
            *a3 = 0LL;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)ResourceStringById;
}
