/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C650
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C5A8 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021CB48 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18005D0B4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015C364 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180176708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18021CC54 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *GuidString; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  __int128 *v20; // rdx
  __int64 v21; // rax
  int Directory; // eax
  __int128 *v23; // rax
  LPCWSTR *v24; // rax
  const WCHAR *v25; // rcx
  const char *v26; // r9
  int v27[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v28; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v29[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h] BYREF
  __m128i v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v36; // [rsp+C0h] [rbp-40h]
  __int128 Src; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v29,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  *(_OWORD *)v27 = *(_OWORD *)&off_1802E9CE0;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, (__m128i *)v27, v2, v3);
  v4 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"\\");
  *(_OWORD *)v27 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v4, (__m128i *)v27, v5, v6);
  v7 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v30, (__int64)this + 24, 0);
  v10 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v28.m128i_i64[0] = (__int64)v7;
  v28.m128i_i64[1] = v10;
  *(__m128i *)v27 = v28;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, (__m128i *)v27, v8, v9);
  std::wstring::_Tidy_deallocate((char **)v30);
  *(_OWORD *)lpFileName = Src;
  v32 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v35);
  *(_OWORD *)v27 = *(_OWORD *)&off_1802E9CE0;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v35, (__m128i *)v27, v11, v12);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&v35, L"\\");
  *(_OWORD *)v27 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__m128i *)v27, v14, v15);
  GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v30, 1);
  v19 = GuidString[2];
  if ( GuidString[3] >= 8uLL )
    GuidString = (_QWORD *)*GuidString;
  v28.m128i_i64[0] = (__int64)GuidString;
  v28.m128i_i64[1] = v19;
  *(__m128i *)v27 = v28;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v35, (__m128i *)v27, v17, v18);
  std::wstring::_Tidy_deallocate((char **)v30);
  v33 = v35;
  v34 = v36;
  v36 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v35) = 0;
  *(_OWORD *)v27 = 0LL;
  v20 = &v33;
  if ( _mm_srli_si128(v34, 8).m128i_u64[0] >= 8 )
    v20 = (__int128 *)v33;
  v28.m128i_i64[0] = (__int64)v20;
  v21 = -1LL;
  do
    ++v21;
  while ( *((_WORD *)v20 + v21) );
  v28.m128i_i64[1] = v21;
  v30[0] = v28;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v30, 0, (__m128i *)v27);
  if ( Directory < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      141LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)Directory);
  v28.m128i_i64[0] = (__int64)L"*.*";
  v28.m128i_i64[1] = 3LL;
  v23 = &v33;
  if ( v34.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v33;
  v30[0].m128i_i64[0] = (__int64)v23;
  v30[0].m128i_i64[1] = v34.m128i_i64[0];
  v24 = lpFileName;
  if ( v32.m128i_i64[1] >= 8uLL )
    v24 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)v27 = v24;
  *(_QWORD *)&v27[2] = v32.m128i_i64[0];
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(v27, v30, &v28);
  v25 = (const WCHAR *)lpFileName;
  if ( v32.m128i_i64[1] >= 8uLL )
    v25 = lpFileName[0];
  if ( !DeleteFileW(v25) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v26);
  std::wstring::_Tidy_deallocate((char **)&v33);
  std::wstring::_Tidy_deallocate((char **)&v35);
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  std::wstring::_Tidy_deallocate((char **)&Src);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v29);
}
