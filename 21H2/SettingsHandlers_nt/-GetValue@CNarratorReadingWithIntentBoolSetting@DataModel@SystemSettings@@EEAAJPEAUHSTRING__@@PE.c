/*
 * XREFs of ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180016B30 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_180016B30.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int BOOL; // eax
  LSTATUS ValueW; // eax
  unsigned __int64 v9; // r9
  char v10; // bl
  __int64 result; // rax
  __int64 v12; // rdx
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+70h] [rbp+18h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DisplayWarning", -1, 0) != 2 )
    return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64 *)this,
             a2,
             (__int64)a3);
  v15 = 0;
  BOOL = SHRegGetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Narrator\\NoRoam",
           (const WCHAR *)L"ReadingWithIntent",
           &v15);
  if ( BOOL < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x685,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)BOOL);
  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Narrator\\NoRoam",
             L"CapitalizationReading",
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v9 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v9 = (unsigned int)ValueW;
  if ( (v9 & 0x80000000) != 0LL )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x688,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)v9);
  if ( !v15 || (v10 = 1, pvData != 1) )
    v10 = 0;
  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (LOBYTE(v12) = v10,
        result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   v12,
                   a3),
        (int)result < 0) )
  {
    *a3 = 0LL;
  }
  return result;
}
