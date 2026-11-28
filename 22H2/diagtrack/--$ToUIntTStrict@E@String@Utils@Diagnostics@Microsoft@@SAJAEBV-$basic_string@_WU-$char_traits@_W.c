/*
 * XREFs of ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x1800D9D74
 * Callers:
 *     ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800D8ED8 (-ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180139FDC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180139FDC.c)
 * Callees:
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAEE_N@Z @ 0x1800DA4A8 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAEE_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v3[0] = a1;
  v3[1] = v1;
  return Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v3);
}
