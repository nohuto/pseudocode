/*
 * XREFs of ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A600
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18002A360 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // di
  __int64 result; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  char v11; // di
  __int64 v12; // rdx
  const WCHAR *v13; // rax
  __int64 v14; // r8

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsInstallInProgress", -1, 0) == 2 )
  {
    v7 = *((_BYTE *)this + 216);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v9) = v7,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v9,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"IsActionInErrorState", -1, 0) == 2 )
    {
      v11 = *((_BYTE *)this + 217);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v12) = v11,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v12,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v13 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"ErrorMessage", -1, 0) == 2 )
        return SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
                 (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this - 32),
                 a3,
                 v14);
      else
        return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                 this,
                 a2,
                 a3);
    }
  }
  return result;
}
