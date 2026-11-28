/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18006EF00
 * Callers:
 *     ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ED80 (-Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2378 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004AD4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 ACLineStatus; // r8
  _BYTE v6[8]; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+38h] [rbp-20h] BYREF

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = 127LL;
  if ( v2 )
    ACLineStatus = SystemPowerStatus.ACLineStatus;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18038A278 & 0x402) != 0
    && (qword_18038A280 & 0x402) == qword_18038A280 )
  {
    v6[0] = ACLineStatus;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v3,
      byte_180336345,
      ACLineStatus,
      v4,
      (__int64)v6);
  }
}
