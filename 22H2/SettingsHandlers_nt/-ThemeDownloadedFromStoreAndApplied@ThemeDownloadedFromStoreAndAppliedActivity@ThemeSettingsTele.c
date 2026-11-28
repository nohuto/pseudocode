/*
 * XREFs of ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18013322C
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801363B0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F503C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::ThemeDownloadedFromStoreAndApplied(
        ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = ThemeSettingsLogging::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1802F91D1,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
