/*
 * XREFs of ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU?$atomic@_N@std@@@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAU?$atomic@_N@std@@@Z @ 0x180107058
 * Callers:
 *     ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ @ 0x180104A70 (-DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180002B9C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@@-$_tlgWri.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F503C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

int __fastcall ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,std::atomic<bool> &>(
        int *a1,
        __int128 *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  char v10; // al
  bool v12[4]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+44h] [rbp-34h] BYREF
  __int128 *v14; // [rsp+48h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF

  v6 = ThemeSettingsLogging::Provider();
  v9 = (__int64)v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    LODWORD(v6) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v10 = *a3;
      v15 = *a2;
      v14 = &v15;
      v12[0] = v10 != 0;
      v13 = *a1;
      LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
                      v9,
                      byte_1802F48B3,
                      v7,
                      v8,
                      (__int64)&v13,
                      (__int64 *)&v14,
                      (__int64)v12);
    }
  }
  return (int)v6;
}
