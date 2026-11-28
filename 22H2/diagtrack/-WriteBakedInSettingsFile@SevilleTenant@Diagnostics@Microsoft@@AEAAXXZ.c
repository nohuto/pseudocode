/*
 * XREFs of ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802456E4
 * Callers:
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802452F0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002B9D0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005F908 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005F908.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180063110 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x1800634F8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800634F8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180139B54 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  _QWORD *v2; // rax
  char **v3; // rax
  char **v4; // rax
  char **v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+20h] [rbp-79h] BYREF
  __m128i v8; // [rsp+30h] [rbp-69h] BYREF
  char *v9[4]; // [rsp+40h] [rbp-59h] BYREF
  char *v10[4]; // [rsp+60h] [rbp-39h] BYREF
  char *v11[4]; // [rsp+80h] [rbp-19h] BYREF
  char *Src[4]; // [rsp+A0h] [rbp+7h] BYREF
  char *v13[4]; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::wstring::wstring(v11, (__m128i *)&off_1802EB4F8);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
  v7 = *(__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, __m128i *))(*(_QWORD *)this + 24LL))(
                     this,
                     &v8);
  v2 = std::operator+<wchar_t>(v13, v11, L"\\telemetry.");
  v3 = (char **)Microsoft::Diagnostics::operator+(Src, (__int64)v2, &v7);
  std::operator+<wchar_t>((__int64)v10, v3, L".json");
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v13);
  v7.m128i_i64[0] = (__int64)L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\""
                              "SEVILLE::MS.MEASURES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}";
  v7.m128i_i64[1] = 162LL;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v9, (__int64)&v7);
  v4 = v9;
  if ( v9[3] >= (char *)0x10 )
    v4 = (char **)v9[0];
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = (__int64)v9[2];
  v8 = v7;
  v5 = v10;
  if ( v10[3] >= (char *)8 )
    v5 = (char **)v10[0];
  v7.m128i_i64[0] = (__int64)v5;
  v7.m128i_i64[1] = (__int64)v10[2];
  v6 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v7, (__int64)&v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      261LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v6);
  std::string::_Tidy_deallocate(v9);
  std::wstring::_Tidy_deallocate(v10);
  std::wstring::_Tidy_deallocate(v11);
}
