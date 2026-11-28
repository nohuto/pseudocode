/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NAEAUUploadEndpointDef@23@@Z @ 0x18002282C
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18018FE70 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800B1DF4 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        char *a5)
{
  _WORD *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // rbx
  _WORD *v9; // r15
  __int64 v10; // rdx
  _WORD *v11; // rcx
  _WORD *v12; // rax
  __int64 v13; // rax
  char **v14; // rcx
  int v15; // r14d
  __int64 v16; // r8
  int v17; // eax
  int v18; // r14d
  __int64 v19; // rdx
  _WORD *v20; // rcx
  _WORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r14
  const char *v24; // r9
  __int64 result; // rax
  char **v26; // rcx
  int v27; // r14d
  __int64 v28; // r8
  int v29; // eax
  int v30; // r14d
  char **v31; // rcx
  int v32; // r14d
  __int64 v33; // r8
  int v34; // eax
  int v35; // r14d
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // [rsp+20h] [rbp-C8h]
  __int16 v47; // [rsp+30h] [rbp-B8h]
  int v48[4]; // [rsp+40h] [rbp-A8h] BYREF
  void *Src; // [rsp+50h] [rbp-98h] BYREF
  __int64 v50; // [rsp+58h] [rbp-90h]
  __int64 v51; // [rsp+60h] [rbp-88h]
  __int128 v52; // [rsp+70h] [rbp-78h] BYREF
  int v53[2]; // [rsp+80h] [rbp-68h] BYREF
  __int16 v54; // [rsp+88h] [rbp-60h]
  char *v55[2]; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v56; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v57; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *(_QWORD *)v53 = a3;
  a5[64] = a4;
  try
  {
    std::wstring::assign<std::wstring_view,void>(a5 + 80);
    v6 = a5;
    if ( *((_QWORD *)a5 + 3) >= 8uLL )
      v6 = *(_WORD **)a5;
    *((_QWORD *)a5 + 2) = 0LL;
    *v6 = 0;
    v7 = a5 + 32;
    if ( *((_QWORD *)a5 + 7) >= 8uLL )
      v7 = (_WORD *)*((_QWORD *)a5 + 4);
    *((_QWORD *)a5 + 6) = 0LL;
    *v7 = 0;
    v8 = a2[1];
    v9 = (_WORD *)*a2;
    if ( !v8 )
      goto LABEL_48;
    v10 = a2[1];
    v11 = (_WORD *)*a2;
    v12 = 0LL;
    while ( *v11 != 46 )
    {
      if ( v10 == 1 )
        goto LABEL_12;
      --v10;
      ++v11;
    }
    v12 = v11;
LABEL_12:
    if ( v12 )
      v13 = v12 - v9;
    else
LABEL_48:
      v13 = -1LL;
    if ( v13 == -1 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v53 = v9;
        v54 = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_1803334A3,
          v36,
          v37,
          (__int64 *)v53);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v46);
      return 2147942487LL;
    }
    *(_QWORD *)v48 = L".";
    *(_QWORD *)&v48[2] = 1LL;
    v52 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::String::Split(&Src, &v52, v48);
    if ( (v50 - (__int64)Src) >> 5 != 2 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        *(_QWORD *)v48 = v9;
        LOWORD(v48[2]) = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_180333444,
          v38,
          v39,
          (__int64 *)v48);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        v46);
      std::vector<std::wstring>::_Tidy(&Src);
      return 2147942487LL;
    }
    std::wstring::wstring((__int64)v55, (__int64)Src);
    if ( (unsigned __int64)((v50 - (__int64)Src) >> 5) <= 1 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
    }
    else
    {
      std::wstring::operator=(a5 + 80, (char *)Src + 32);
      v52 = *(_OWORD *)&off_1802DB780;
      v14 = v55;
      if ( v57 >= 8 )
        v14 = (char **)v55[0];
      v15 = v56;
      v16 = v56;
      if ( v56 > 0x10 )
        v16 = 16LL;
      v17 = _o__wcsnicmp(v14, L"WindowsTelemetry", v16);
      if ( v17 )
        v18 = v17;
      else
        v18 = v15 - DWORD2(v52);
      if ( v18 )
      {
        v52 = *(_OWORD *)&off_1802DB790;
        v26 = v55;
        if ( v57 >= 8 )
          v26 = (char **)v55[0];
        v27 = v56;
        v28 = v56;
        if ( v56 > 7 )
          v28 = 7LL;
        v29 = _o__wcsnicmp(v26, L"Seville", v28);
        if ( v29 )
          v30 = v29;
        else
          v30 = v27 - DWORD2(v52);
        if ( v30 )
        {
          v52 = *(_OWORD *)&off_1802DB7A0;
          v31 = v55;
          if ( v57 >= 8 )
            v31 = (char **)v55[0];
          v32 = v56;
          v33 = v56;
          if ( v56 > 0xE )
            v33 = 14LL;
          v34 = _o__wcsnicmp(v31, L"EverythingElse", v33);
          if ( v34 )
            v35 = v34;
          else
            v35 = v32 - DWORD2(v52);
          if ( v35 )
          {
LABEL_78:
            if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
            {
              *(_QWORD *)v48 = v9;
              LOWORD(v48[2]) = 2 * v8;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                (int)&CallbackContext,
                (int)&unk_1803333E3,
                v44,
                v45,
                (__int64 *)v48);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC44,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x80070057LL,
              v46);
            std::wstring::_Tidy_deallocate(v55);
            std::vector<std::wstring>::_Tidy(&Src);
            return 2147942487LL;
          }
          v47 = 513;
        }
        else
        {
          v47 = 257;
        }
      }
      else
      {
        v47 = 1;
      }
      *((_WORD *)a5 + 36) = v47;
      v8 = *(_QWORD *)(*(_QWORD *)v53 + 8LL);
      v9 = **(_WORD ***)v53;
      if ( !v8 )
        goto LABEL_49;
      v19 = *(_QWORD *)(*(_QWORD *)v53 + 8LL);
      v20 = **(_WORD ***)v53;
      v21 = 0LL;
      while ( *v20 != 124 )
      {
        if ( v19 == 1 )
          goto LABEL_31;
        --v19;
        ++v20;
      }
      v21 = v20;
LABEL_31:
      if ( v21 )
        v22 = v21 - v9;
      else
LABEL_49:
        v22 = -1LL;
      if ( v22 != -1 )
      {
        *(_QWORD *)v48 = L"|";
        *(_QWORD *)&v48[2] = 1LL;
        v52 = *(_OWORD *)v48;
        *(_OWORD *)v48 = **(_OWORD **)v53;
        v23 = Microsoft::Diagnostics::Utils::String::Split(v53, v48, &v52);
        if ( &Src != (void **)v23 )
        {
          std::vector<std::wstring>::_Tidy(&Src);
          Src = *(void **)v23;
          v50 = *(_QWORD *)(v23 + 8);
          v51 = *(_QWORD *)(v23 + 16);
          *(_QWORD *)v23 = 0LL;
          *(_QWORD *)(v23 + 8) = 0LL;
          *(_QWORD *)(v23 + 16) = 0LL;
        }
        std::vector<std::wstring>::_Tidy(v53);
        if ( (v50 - (__int64)Src) >> 5 == 2 )
        {
          std::wstring::operator=(a5, Src);
          if ( (unsigned __int64)((v50 - (__int64)Src) >> 5) > 1 )
          {
            std::wstring::operator=(a5 + 32, (char *)Src + 32);
            std::wstring::_Tidy_deallocate(v55);
            std::vector<std::wstring>::_Tidy(&Src);
            return 0LL;
          }
          std::_Xout_of_range("invalid vector<T> subscript");
          goto LABEL_78;
        }
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        {
          *(_QWORD *)v48 = v9;
          LOWORD(v48[2]) = 2 * v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            (int)&CallbackContext,
            (int)&unk_18033332E,
            v42,
            v43,
            (__int64 *)v48);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC62,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL,
          v46);
        std::wstring::_Tidy_deallocate(v55);
        std::vector<std::wstring>::_Tidy(&Src);
        return 2147942487LL;
      }
    }
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      *(_QWORD *)v48 = v9;
      LOWORD(v48[2]) = 2 * v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_180333389,
        v40,
        v41,
        (__int64 *)v48);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC55,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL,
      v46);
    std::wstring::_Tidy_deallocate(v55);
    std::vector<std::wstring>::_Tidy(&Src);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC6A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v24);
  }
  return result;
}
