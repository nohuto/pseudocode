/*
 * XREFs of ?GetNamedValue@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180103620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180018920 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::GetNamedValue(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int PVStatics; // edi
  HSTRING v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int NamedValue; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ColorPrevalenceTitle", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_ColorPrevalenceTitle",
                           &string,
                           v7);
    PVStatics = ResourceStringById;
    v10 = string;
    if ( ResourceStringById < 0 )
    {
      v11 = (unsigned int)ResourceStringById;
      v12 = 340LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)v11);
      WindowsDeleteString(v10);
      return (unsigned int)PVStatics;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v10,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v11 = (unsigned int)PVStatics;
      v12 = 341LL;
      goto LABEL_9;
    }
    WindowsDeleteString(v10);
    return 0LL;
  }
  NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                 (__int64)this,
                 (__int64)a2,
                 a3);
  v15 = NamedValue;
  if ( NamedValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x159,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)NamedValue);
  return v15;
}
