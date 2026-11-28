/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FE8FC
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F9FA8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FDFF4 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_t.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801FE184 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput(__m128i *a1)
{
  __m128i v1; // xmm0
  __int64 v3; // r8
  __int64 v4; // r9
  void *v5; // rdx
  __m128i v7; // [rsp+30h] [rbp-10h] BYREF
  DWORD v8; // [rsp+50h] [rbp+10h] BYREF

  v1 = *a1;
  v8 = 0;
  v7 = v1;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(&v7, &v8) < 0 || (v8 & 8) == 0 )
  {
    if ( *(_DWORD *)&CallbackContext <= 2u || !tlgKeywordOn((__int64)&CallbackContext, 131076LL) )
      return 0;
    v5 = &unk_1803399C1;
    v7.m128i_i16[4] = 2 * a1->m128i_i64[1];
    goto LABEL_11;
  }
  v7 = *a1;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(&v7) == 3 )
    return 1;
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 131076LL) )
  {
    v7.m128i_i16[4] = 2 * a1->m128i_i64[1];
    v5 = &unk_180339A69;
LABEL_11:
    v7.m128i_i64[0] = a1->m128i_i64[0];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)v5,
      v3,
      v4,
      v7.m128i_i64);
  }
  return 0;
}
