/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx
  const WCHAR *v10; // rax
  char v11; // di
  __int64 result; // rax
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AccName", -1, 0) == 2 )
  {
    v7 = CompareStringOrdinal(
           *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
           -1,
           L"SystemSettings_Misc_ResetYourPCActionDescription_NetworkRequired",
           -1,
           0);
    v9 = L"SystemSettings_Misc_ResetYourPCAccDescription";
    if ( v7 != 2 )
      v9 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
    return SystemSettings::DataModel::GetResourceStringValue(
             (SystemSettings::DataModel *)v9,
             (const unsigned __int16 *)a3,
             v8);
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"LearnMoreLinkVisible", -1, 0) == 2 )
  {
    v11 = *(_BYTE *)(*((_QWORD *)this + 11) + 65LL);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v13) = v11,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v13,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"LearnMoreNavigateUri", -1, 0) == 2 )
      return SystemSettings::DataModel::PropValueHelper::CreateString(
               *(const WCHAR **)(*((_QWORD *)this + 11) + 72LL),
               a3);
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"LearnMoreLinkText", -1, 0) == 2 )
    {
      v9 = *(wchar_t **)(*((_QWORD *)this + 11) + 80LL);
      return SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)v9,
               (const unsigned __int16 *)a3,
               v8);
    }
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             a3);
  }
  return result;
}
