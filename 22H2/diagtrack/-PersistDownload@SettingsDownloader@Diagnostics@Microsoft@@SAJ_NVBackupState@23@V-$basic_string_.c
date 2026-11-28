/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x18013C3C4
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180193268 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18005F4F0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18007C120 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007EDC0 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        __m128i *a3,
        __m128i *a4,
        HANDLE *a5)
{
  __m128i v9; // xmm2
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // xmm1_8
  int v13; // eax
  int v14; // edi
  const char *v16; // r9
  unsigned int LastError; // ebx
  __int64 v18; // rdx
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rbx
  const WCHAR *v22; // rax
  BOOL v23; // ebx
  const char *v24; // r9
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-61h] BYREF
  LPCWSTR lpExistingFileName[3]; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-39h]
  LPCWSTR lpNewFileName[4]; // [rsp+50h] [rbp-31h] BYREF
  char *v29[4]; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v9 = *a3;
  v10 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v11 = v10;
  v12 = _mm_srli_si128(v9, 8).m128i_u64[0];
  if ( v12 < v10 )
    v11 = v12;
  v13 = _o__wcsnicmp(a4->m128i_i64[0], v9.m128i_i64[0], v11);
  if ( v13 )
    v14 = v13;
  else
    v14 = v10 - v12;
  if ( !v14 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x21,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v16);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v18 = 35LL;
    goto LABEL_31;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v18 = 34LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( a1 )
  {
    *(__m128i *)lpExistingFileName = *a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
                  (__m128i *)lpExistingFileName,
                  a5[1],
                  FileSize.LowPart);
    if ( (LastError & 0x80000000) != 0 )
    {
      v18 = 40LL;
      goto LABEL_31;
    }
    return 0LL;
  }
  *(_BYTE *)a5 = 1;
  AutoDeleteFile::Close((AutoDeleteFile *)a5);
  std::wstring::wstring(lpExistingFileName, a3);
  std::wstring::wstring(lpNewFileName, a3);
  if ( a2 == 1 )
  {
    std::wstring::append(
      (char **)lpNewFileName,
      Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
    v19 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v19 = lpNewFileName[0];
    v20 = (const WCHAR *)lpExistingFileName;
    if ( v27 >= 8 )
      v20 = lpExistingFileName[0];
    MoveFileExW(v20, v19, 1u);
  }
  v21 = (const WCHAR *)lpExistingFileName;
  if ( v27 >= 8 )
    v21 = lpExistingFileName[0];
  v22 = (const WCHAR *)std::wstring::wstring(v29, a4);
  if ( *((_QWORD *)v22 + 3) >= 8uLL )
    v22 = *(const WCHAR **)v22;
  v23 = MoveFileExW(v22, v21, 1u);
  std::wstring::_Tidy_deallocate(v29);
  if ( v23 )
  {
    std::wstring::_Tidy_deallocate((char **)lpNewFileName);
    std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x3B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                v24);
  std::wstring::_Tidy_deallocate((char **)lpNewFileName);
  std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
  return LastError;
}
