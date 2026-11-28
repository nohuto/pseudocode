/*
 * XREFs of ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18006E930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18006E98C (-NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800735B0 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::SetValue(
        SystemSettings::DataModel::CNarratorKeyboardLayoutSetting *this,
        HSTRING a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    try
    {
      SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::NotifyCurrentIndexState(this);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x55C,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x558,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  return result;
}
