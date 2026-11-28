/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016682C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801631C0 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_11d48da4ea261e2e6074f0730259ac08_::operator() @ 0x1801640DC (_lambda_11d48da4ea261e2e6074f0730259ac08_--operator().c)
 *     _lambda_b0867cf85a102a3a5c2b22ff8af4f207_::operator() @ 0x180164484 (_lambda_b0867cf85a102a3a5c2b22ff8af4f207_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004AD4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$call@AEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@Z @ 0x180162940 (--$call@AEAV_lambda_b8766683adff4d8c79e67fb3fe72a000_@@@-$factory_cache_entry@UEducationSettings.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  const char *v1; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v2; // rbx
  bool v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AsimovSharedPartAState *v8; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+48h] [rbp+10h]

  v8 = this;
  try
  {
    v2 = this;
    v9 = 0;
    v3 = winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<_lambda_b8766683adff4d8c79e67fb3fe72a000_ &>() != 0;
    v9 = v3;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x357,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v1);
    v2 = v8;
    v3 = v9;
  }
  *((_BYTE *)v2 + 6792) = v3;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
  {
    LOBYTE(v8) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18032E8FF,
      v5,
      v6,
      (__int64)&v8);
  }
}
