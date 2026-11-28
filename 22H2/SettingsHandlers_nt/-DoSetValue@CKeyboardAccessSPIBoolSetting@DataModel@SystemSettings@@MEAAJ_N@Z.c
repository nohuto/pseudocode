/*
 * XREFs of ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800663A0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag @ 0x180064800 (SystemSettings--DataModel--_anonymous_namespace_--SetFilterKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag @ 0x18006489C (SystemSettings--DataModel--_anonymous_namespace_--SetStickyKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag @ 0x180064920 (SystemSettings--DataModel--_anonymous_namespace_--SetToggleKeysFlag.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180072A60 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting::DoSetValue(
        SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting *this,
        char a2)
{
  int v4; // edx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 64LL);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag(8, a2);
        SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag(8, a2);
        SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag(8, a2);
      }
    }
    else
    {
      SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag(16, a2);
      SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag(16, a2);
      SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag(16, a2);
    }
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v5);
  }
  return result;
}
