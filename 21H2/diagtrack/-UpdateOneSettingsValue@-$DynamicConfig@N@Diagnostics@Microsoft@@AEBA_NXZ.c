/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C2C4
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18019AE68 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x18019BF54 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18018CD30 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18018CD30.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(__int64 a1)
{
  _QWORD *v1; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v1 = (_QWORD *)*v1;
  *((_QWORD *)&v3 + 1) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)&v3 = v1;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180394D08, &v3, (double *)(a1 + 232));
}
