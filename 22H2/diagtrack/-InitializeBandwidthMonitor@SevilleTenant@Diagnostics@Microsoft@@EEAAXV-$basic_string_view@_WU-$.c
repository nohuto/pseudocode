/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x180245460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180088940 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013A0C0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180141280 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801709F8 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _QWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v13; // rax
  char **v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, __int64); // rdx
  __m128i v18; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+40h] [rbp-39h] BYREF
  char *Src[6]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v21[2]; // [rsp+80h] [rbp+7h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v21);
  v11 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v18.m128i_i64[0] = (__int64)SettingsKey;
  v18.m128i_i64[1] = v11;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v18, v9, v10);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((char **)v21);
  v19 = *a2;
  v14 = Src;
  if ( Src[3] >= (char *)8 )
    v14 = (char **)Src[0];
  v18.m128i_i64[0] = (__int64)v14;
  v18.m128i_i64[1] = (__int64)Src[2];
  v21[0] = v18;
  v15 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)&v18,
                     v21,
                     (int)&v19,
                     a3,
                     a4);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 120);
  *(_QWORD *)(a1 + 120) = v16;
  if ( v17 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v16, v17);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v18);
  std::wstring::_Tidy_deallocate(Src);
}
