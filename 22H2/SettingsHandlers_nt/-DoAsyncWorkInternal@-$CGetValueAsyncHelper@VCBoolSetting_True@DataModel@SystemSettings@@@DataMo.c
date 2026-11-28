/*
 * XREFs of ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x180033D40
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180031AD0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@System_ea_180031AD0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180033C90 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Data.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800AF780 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataMo.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800D8380 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Dat.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
        __int64 a1,
        SystemSettings::DataModel::CSettingBase *a2,
        const WCHAR *a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
    if ( a3 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, a3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x65C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v5);
    v4 = a2;
  }
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v4 + 168LL))(v4, 0LL);
}
