/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18002C484
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180034170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002AB8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C358 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099C10 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A41F4 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800E04B0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800E3024 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012E2D0 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180139B54 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int128 *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  unsigned __int64 v13; // rdi
  char v14; // di
  _QWORD *v15; // rax
  __int64 v16; // rcx
  void *appended; // rax
  int v18; // eax
  __int64 v19; // rcx
  void *v20; // rax
  __int64 v21; // r8
  void *v22; // rax
  void **v23; // rax
  char *v24; // rax
  const struct std::nothrow_t *v25; // rdx
  void *v26; // rcx
  size_t v28; // r8
  void **v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  char **v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rdx
  const wchar_t *v36; // rax
  char *v37; // rax
  __int128 v38; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h]
  __int64 v40; // [rsp+58h] [rbp-B0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  const wchar_t *v42; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v43[8]; // [rsp+88h] [rbp-80h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-68h]
  __int128 v46; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-48h]
  __int16 v48; // [rsp+D0h] [rbp-38h]
  char *v49[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-20h]
  int v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  char *v53[4]; // [rsp+108h] [rbp+0h] BYREF

  v13 = 0LL;
  *(_QWORD *)&v45 = 0LL;
  *((_QWORD *)&v45 + 1) = 15LL;
  LOBYTE(Src[0]) = 0;
  *(_QWORD *)&v47 = 0LL;
  *((_QWORD *)&v47 + 1) = 7LL;
  LOWORD(v46) = 0;
  v48 = 0;
  v43[1] = a3;
  v43[0] = a4;
  v43[2] = a5;
  if ( Src != (void **)a2 )
  {
    std::string::_Tidy_deallocate(Src);
    *(_OWORD *)Src = *(_OWORD *)a2;
    v45 = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
    v13 = v45;
  }
  if ( &v46 != a6 )
  {
    std::wstring::_Tidy_deallocate((char **)&v46);
    v46 = *a6;
    v47 = a6[1];
    *((_QWORD *)a6 + 2) = 0LL;
    *((_QWORD *)a6 + 3) = 7LL;
    *(_WORD *)a6 = 0;
    v13 = v45;
  }
  LOBYTE(v40) = 1;
  BYTE1(v40) = a7;
  v48 = v40;
  if ( v13 <= 0x100000 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v43);
    if ( !a1[936] )
      goto LABEL_33;
    if ( !qword_180392190 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      qword_180392190 = (__int64)SystemTimeAsFileTime;
    }
    std::wstring::wstring(v49, word_1802F2BE8);
    v51 = 0x200000;
    v52 = 0LL;
    v15 = a1 + 934;
    v16 = a1[936];
    if ( a1[937] >= 8uLL )
      v15 = (_QWORD *)*v15;
    *((_QWORD *)&v38 + 1) = v15;
    v39 = v16;
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v49);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\Asimov");
    if ( a11 )
    {
      *((_QWORD *)&v38 + 1) = L"%d";
      v39 = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v49);
      v18 = dword_180392180;
    }
    else
    {
      if ( !a10 )
      {
LABEL_16:
        LOBYTE(v53[0]) = 1;
        *(_DWORD *)((char *)v53 + 2) = 1;
        HIWORD(v53[0]) = 48;
        LOBYTE(v42) = 1;
        *(_DWORD *)((char *)&v42 + 2) = 2;
        HIWORD(v42) = 32;
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
        *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 1;
        HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 48;
        BYTE8(v38) = 1;
        *(_DWORD *)((char *)&v38 + 10) = 2;
        HIWORD(v38) = 32;
        v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, L"Event_");
        switch ( WORD1(v53[0]) )
        {
          case 1:
            *(_WORD *)(v19 + 34) = HIWORD(v53[0]);
            break;
          case 2:
            *(_QWORD *)(v19 + 40) = 0LL;
            break;
          case 0:
            *(_WORD *)(v19 + 32) = WORD2(v53[0]);
            break;
        }
        switch ( WORD1(v42) )
        {
          case 1:
            *(_WORD *)(v19 + 34) = HIWORD(v42);
            break;
          case 2:
            *(_QWORD *)(v19 + 40) = 20LL;
            break;
          case 0:
            *(_WORD *)(v19 + 32) = WORD2(v42);
            break;
        }
        v20 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)v19);
        v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"_");
        switch ( HIWORD(SystemTimeAsFileTime.dwLowDateTime) )
        {
          case 1:
            *(_WORD *)(v21 + 34) = HIWORD(SystemTimeAsFileTime.dwHighDateTime);
            break;
          case 2:
            *(_QWORD *)(v21 + 40) = 0LL;
            break;
          case 0:
            *(_WORD *)(v21 + 32) = SystemTimeAsFileTime.dwHighDateTime;
            break;
        }
        switch ( WORD5(v38) )
        {
          case 1:
            *(_WORD *)(v21 + 34) = HIWORD(v38);
            break;
          case 2:
            *(_QWORD *)(v21 + 40) = 9LL;
            break;
          case 0:
            *(_WORD *)(v21 + 32) = WORD6(v38);
            break;
        }
        ++dword_180392188;
        v22 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)v21);
        Microsoft::Diagnostics::WideStringStream::operator<<(v22, L".event");
        v23 = Src;
        if ( *((_QWORD *)&v45 + 1) >= 0x10uLL )
          v23 = (void **)Src[0];
        *((_QWORD *)&v38 + 1) = v23;
        v39 = v45;
        v24 = (char *)v49;
        if ( si128.m128i_i64[1] >= 8uLL )
          v24 = v49[0];
        v53[0] = v24;
        v53[1] = (char *)si128.m128i_i64[0];
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v53, (char *)&v38 + 8);
        std::wstring::_Tidy_deallocate(v49);
LABEL_33:
        if ( *((_QWORD *)&v47 + 1) >= 8uLL )
        {
          v25 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v47 + 1) + 2);
          v26 = (void *)v46;
          if ( (unsigned __int64)v25 >= 0x1000 )
          {
            v25 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v47 + 1) + 41);
            v26 = *(void **)(v46 - 8);
            if ( (unsigned __int64)(v46 - (_QWORD)v26 - 8) > 0x1F )
              goto LABEL_73;
          }
          operator delete(v26, v25);
        }
        *(_QWORD *)&v47 = 0LL;
        *((_QWORD *)&v47 + 1) = 7LL;
        LOWORD(v46) = 0;
        if ( *((_QWORD *)&v45 + 1) < 0x10uLL )
          return v14;
        v25 = (const struct std::nothrow_t *)(*((_QWORD *)&v45 + 1) + 1LL);
        v26 = Src[0];
        if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) < 0x1000
          || (v25 = (const struct std::nothrow_t *)(*((_QWORD *)&v45 + 1) + 40LL),
              v26 = (void *)*((_QWORD *)Src[0] - 1),
              (unsigned __int64)((char *)Src[0] - (char *)v26 - 8) <= 0x1F) )
        {
          operator delete(v26, v25);
          return v14;
        }
LABEL_73:
        _o__invalid_parameter_noinfo_noreturn(v26, v25);
        __debugbreak();
        JUMPOUT(0x18002CB29LL);
      }
      *((_QWORD *)&v38 + 1) = L"%d";
      v39 = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v49);
      v18 = dword_180392184;
    }
    dword_180392188 = v18;
    goto LABEL_16;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v49[0]) = 0;
  std::_String_val<std::_Simple_types<char>>::_Check_offset(Src, 0LL);
  v28 = v45;
  if ( (unsigned __int64)v45 >= 0x1000 )
    v28 = 4096LL;
  v29 = Src;
  if ( *((_QWORD *)&v45 + 1) >= 0x10uLL )
    v29 = (void **)Src[0];
  std::string::assign(v49, v29, v28);
  if ( a8 )
  {
    v33 = v49;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v33 = (char **)v49[0];
    *((_QWORD *)&v38 + 1) = v33;
    v39 = si128.m128i_i64[0];
    v34 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v53, (char *)&v38 + 8);
    v35 = v34[2];
    if ( v34[3] >= 8uLL )
      v34 = (_QWORD *)*v34;
    *((_QWORD *)&v38 + 1) = v34;
    v39 = v35;
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, (char *)&v38 + 8);
    std::wstring::_Tidy_deallocate(v53);
  }
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18038A278 & 0x1000) != 0
    && (qword_18038A280 & 0x1000) == qword_18038A280 )
  {
    SystemTimeAsFileTime = (_FILETIME)v45;
    v36 = (const wchar_t *)v49;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v36 = (const wchar_t *)v49[0];
    v42 = v36;
    v37 = (char *)&v46;
    if ( *((_QWORD *)&v47 + 1) >= 8uLL )
      v37 = (char *)v46;
    v53[0] = v37;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v30,
      (int)&unk_18032E0A1,
      v31,
      v32,
      (const wchar_t **)v53,
      &v42,
      (__int64)&SystemTimeAsFileTime);
  }
  std::string::_Tidy_deallocate(v49);
  std::wstring::_Tidy_deallocate((char **)&v46);
  std::string::_Tidy_deallocate(Src);
  return 0;
}
