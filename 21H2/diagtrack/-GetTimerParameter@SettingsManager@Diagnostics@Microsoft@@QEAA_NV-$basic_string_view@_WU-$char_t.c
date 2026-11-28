/*
 * XREFs of ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180062E0C
 * Callers:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800A3318 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800A35A0 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A3784 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A385C (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A3934 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800621E0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800621E0.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180062F20 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::GetTimerParameter(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4)
{
  char **v6; // rax
  char **v7; // rax
  char **v8; // rax
  char Setting; // bl
  __int128 v11; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v12[2]; // [rsp+30h] [rbp-49h] BYREF
  char *v13[4]; // [rsp+50h] [rbp-29h] BYREF
  char *Src[4]; // [rsp+70h] [rbp-9h] BYREF
  char *v15[4]; // [rsp+90h] [rbp+17h] BYREF

  v11 = *a3;
  v12[0] = *a2;
  std::wstring::wstring(v15, L"Timers.");
  v6 = (char **)Microsoft::Diagnostics::operator+(Src);
  v7 = std::wstring::append(v6, L".");
  v12[0] = *(_OWORD *)v7;
  v12[1] = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = (char *)7;
  *(_WORD *)v7 = 0;
  Microsoft::Diagnostics::operator+(v13);
  std::wstring::_Tidy_deallocate((char **)v12);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v15);
  v8 = v13;
  if ( v13[3] >= (char *)8 )
    v8 = (char **)v13[0];
  *(_QWORD *)&v12[0] = v8;
  *((char **)&v12[0] + 1) = v13[2];
  v11 = v12[0];
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v11, a4);
  std::wstring::_Tidy_deallocate(v13);
  return Setting;
}
