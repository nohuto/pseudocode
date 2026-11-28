/*
 * XREFs of ??$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGAEBJ@Z @ 0x18017A394
 * Callers:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801792F4 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002D34 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180173258 (-Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall FeedsSettingsTelemetry::FeedsDynamicContent_UserUnpinned<unsigned short const * const &,unsigned short const *,long const &>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a1;
  v5 = FeedsSettingsMicrosoftTelemetryProvider::Provider();
  v7 = (__int64)v5;
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v5) = 0;
    if ( (*(_QWORD *)(v7 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x800000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(v11) = *a3;
      v9 = *a2;
      v10 = (__int64)L"Settings";
      v12 = 0x2000000LL;
      LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v7,
                      (unsigned __int8 *)dword_1802FB84B,
                      v6,
                      v7,
                      (const WCHAR **)&v10,
                      (const WCHAR **)&v9,
                      (__int64)&v11,
                      (__int64)&v12);
    }
  }
  return (int)v5;
}
