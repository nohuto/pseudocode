/*
 * XREFs of ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180133704
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180137060 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F503C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void ThemeSettingsTelemetry::ThemeDownloadedAndApplied(void)
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = ThemeSettingsLogging::Provider();
  if ( *(_DWORD *)v0 > 5u
    && (*((_QWORD *)v0 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v0 + 3) & 0x400000000000LL) == *((_QWORD *)v0 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v0,
      (unsigned __int8 *)dword_1802F906C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v1);
  }
}
