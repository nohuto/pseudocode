/*
 * XREFs of ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800D084C
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5490 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800D1DA8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180175548 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017818C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018DCFC (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E91D0 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1802259BC (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x180246474 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802738C0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005A828 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ @ 0x180173F38 (--R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY a1, __m128i *a2, char a3)
{
  unsigned int v3; // edi
  signed int v4; // ebx
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v9; // rdx
  unsigned int v10; // [rsp+20h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-88h] BYREF
  char v13; // [rsp+50h] [rbp-68h]
  __m128i v14; // [rsp+60h] [rbp-58h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v18; // [rsp+D0h] [rbp+18h] BYREF

  v18 = a3;
  hKey = a1;
  v10 = -2147467259;
  v12[0] = &hKey;
  v12[1] = a2;
  v12[2] = &v18;
  v12[3] = &v10;
  v13 = 1;
  v14 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v14);
  v3 = 0;
  v4 = v10;
  while ( v4 < 0 && v3 < 3 )
  {
    v5 = (const WCHAR *)lpSubKey;
    if ( v16 >= 8 )
      v5 = lpSubKey[0];
    v6 = RegDeleteTreeW(hKey, v5);
    v4 = v6;
    v10 = v6;
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x66E,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v6);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v13 = 0;
      _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()(v12);
      return v7;
    }
    if ( v18 )
    {
      v9 = (const WCHAR *)lpSubKey;
      if ( v16 >= 8 )
        v9 = lpSubKey[0];
      v4 = RegDeleteKeyW(hKey, v9);
      v10 = v4;
    }
    ++v3;
  }
  std::wstring::_Tidy_deallocate((char **)lpSubKey);
  v13 = 0;
  _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()(v12);
  return (unsigned int)v4;
}
