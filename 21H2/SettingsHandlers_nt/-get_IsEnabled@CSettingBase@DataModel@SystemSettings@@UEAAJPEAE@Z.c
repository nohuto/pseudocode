/*
 * XREFs of ?get_IsEnabled@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180016830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsEnabled(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 1;
  try
  {
    if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 64LL))(this) >= 0 )
      *a2 = 1;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AA,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
