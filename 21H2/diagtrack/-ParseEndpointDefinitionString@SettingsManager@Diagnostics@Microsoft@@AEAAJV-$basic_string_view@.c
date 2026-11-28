/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180065F5C
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18018FE70 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180066250 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010AE48 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char v4; // ch
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  __int16 v16; // bx
  __int128 v19; // xmm6
  int v20; // eax
  const char *v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-78h]
  __int128 v27; // [rsp+30h] [rbp-68h] BYREF
  int v28[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v31; // [rsp+A0h] [rbp+8h]

  BYTE1(v31) = v4;
  v8 = a2[1];
  v9 = *a2;
  v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v8, 0LL, 46LL);
  v13 = v10;
  v14 = v8;
  if ( v10 != -1 )
    v14 = v10;
  *(_OWORD *)v28 = *(_OWORD *)&off_1802DBCA8;
  v15 = v14;
  if ( v14 > (unsigned int)(v12 - 38) )
    v15 = (unsigned int)(v12 - 38);
  if ( (unsigned int)_o__wcsnicmp(v11, L"scenario", v15) || (_DWORD)v14 != v28[2] )
  {
    *(_OWORD *)v28 = *(_OWORD *)&off_1802E79C0;
    *(_QWORD *)&v27 = v9;
    *((_QWORD *)&v27 + 1) = v14;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, v28) )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v28 = v9;
        LOWORD(v28[2]) = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18033354E,
          v24,
          v25,
          (__int64 *)v28);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v26);
      return 2147942487LL;
    }
    v16 = 1;
    HIWORD(v31) = 1;
  }
  else
  {
    v16 = v14 - LOWORD(v28[2]) + 1;
    HIWORD(v31) = 0;
  }
  LOBYTE(v31) = v16;
  *a3 = v31;
  LOBYTE(v31) = v16;
  HIWORD(v31) = 2;
  *a4 = v31;
  if ( v13 == -1 )
    return 0LL;
  try
  {
    std::wstring_view::substr(a2, &v27, v13 + 1, -1LL);
    *(_OWORD *)v28 = *(_OWORD *)&off_1802E79E0;
    v19 = v27;
    v29 = v27;
    v20 = Microsoft::Diagnostics::Utils::String::ICompare(&v29, v28);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBF7,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v21);
  }
  if ( !v20 )
  {
    HIWORD(v31) = 2;
LABEL_18:
    LOBYTE(v31) = v16;
    *a4 = v31;
    return 0LL;
  }
  v29 = *(_OWORD *)&off_1802E79D0;
  *(_OWORD *)v28 = v19;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v29) )
  {
    HIWORD(v31) = v16;
    goto LABEL_18;
  }
  v29 = *(_OWORD *)&off_1802E7990;
  *(_OWORD *)v28 = v19;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v29) )
  {
    HIWORD(v31) = 0;
    goto LABEL_18;
  }
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    *(_QWORD *)v28 = v27;
    LOWORD(v28[2]) = 2 * WORD4(v27);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_180333501,
      v22,
      v23,
      (__int64 *)v28);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF1,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x80070057LL,
    v26);
  return 2147942487LL;
}
