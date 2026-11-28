/*
 * XREFs of ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800ED3B4
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009EE40 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ED220 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005A788 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18013A190 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        HKEY hKey,
        __m128i *a3,
        HKEY *a4)
{
  HKEY v7; // rbx
  const WCHAR *v8; // rdx
  unsigned __int32 Key; // ebx
  int v10; // edi
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  __m128i v14; // [rsp+50h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v14 = *a3;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v14);
    v10 = 0;
    while ( 1 )
    {
      v7 = *a4;
      if ( *a4 )
      {
        v14.m128i_i8[0] = 0;
        v14.m128i_i32[1] = GetLastError();
        RegCloseKey(v7);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
      }
      *a4 = 0LL;
      v8 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v8 = lpSubKey[0];
      Key = RegCreateKeyExW(hKey, v8, 0, 0LL, 0, 0x10u, 0LL, a4, 0LL);
      if ( !Key )
      {
        Key = RegNotifyChangeKeyValue(*a4, 0, 4u, hEvent, 1);
        if ( !Key )
          break;
      }
      Sleep(0x64u);
      if ( (unsigned int)++v10 >= 3 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x8AF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                (const char *)Key);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        return v11;
      }
    }
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8B1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v12);
  }
  return result;
}
