/*
 * XREFs of _lambda_1b983b274a5f65fd1993012f5ce19b4e_::operator() @ 0x1801E7B74
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1b983b274a5f65fd1993012f5ce19b4e__bool_AutoFindFile_const_&_::_Do_call @ 0x1801F01B0 (std--_Func_impl_no_alloc__lambda_1b983b274a5f65fd1993012f5ce19b4e__bool_AutoFindFil_ea_1801F01B0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180022314 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092C8C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180144190 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801449C4 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015C364 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_1b983b274a5f65fd1993012f5ce19b4e_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *FullFilePath; // rax
  __int64 v6; // rcx
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // rcx
  unsigned __int64 *appended; // rbx
  char **FileName; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  const WCHAR *v18; // rbx
  _OWORD *v19; // rax
  BOOL v20; // ebx
  const char *v21; // r9
  _DWORD *v22; // rax
  unsigned __int64 *v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rcx
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rcx
  unsigned __int64 *v34; // rax
  __m128i v36[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v37[2]; // [rsp+40h] [rbp-19h] BYREF
  char *Src[6]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = *(_QWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v37);
  v6 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v36[0].m128i_i64[0] = (__int64)FullFilePath;
  v36[0].m128i_i64[1] = v6;
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       v4,
                                       (__int64)v36);
  std::wstring::_Tidy_deallocate((char **)v37);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v10 = *(_QWORD **)(a1 + 8);
    v11 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v36[0].m128i_i64[0] = (__int64)v10;
    v36[0].m128i_i64[1] = v11;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, v36, v8, v9);
    FileName = AutoFindFile::getFileName(a2, (char **)v37);
    v16 = (__int64)FileName[2];
    if ( (unsigned __int64)FileName[3] >= 8 )
      FileName = (char **)*FileName;
    v36[0].m128i_i64[0] = (__int64)FileName;
    v36[0].m128i_i64[1] = v16;
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, v36, v14, v15);
    std::wstring::_Tidy_deallocate((char **)v37);
    v17 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v36);
    v18 = (const WCHAR *)v17;
    if ( *(_QWORD *)(v17 + 24) >= 8uLL )
      v18 = *(const WCHAR **)v17;
    v19 = AutoFindFile::getFullFilePath(a2, v37);
    if ( *((_QWORD *)v19 + 3) >= 8uLL )
      v19 = *(_OWORD **)v19;
    v20 = CopyFileW((LPCWSTR)v19, v18, 0);
    if ( !v20 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xDE7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v21);
    std::wstring::_Tidy_deallocate((char **)v37);
    std::wstring::_Tidy_deallocate((char **)v36);
    if ( v20 )
    {
      v22 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v23 = *(unsigned __int64 **)(a1 + 24);
      v24 = AutoFindFile::getFullFilePath(a2, v37);
      v27 = v24[2];
      if ( v24[3] >= 8uLL )
        v24 = (_QWORD *)*v24;
      v36[0].m128i_i64[0] = (__int64)v24;
      v36[0].m128i_i64[1] = v27;
      v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v23, v36, v25, v26);
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, L";");
      std::wstring::_Tidy_deallocate((char **)v37);
      v36[0].m128i_i8[0] = 1;
      v36[0].m128i_i32[1] = 6;
      **(_QWORD **)(a1 + 32) = v36[0].m128i_i64[0];
      v22 = *(_DWORD **)(a1 + 40);
    }
    ++*v22;
    std::wstring::_Tidy_deallocate(Src);
  }
  else
  {
    v29 = *(unsigned __int64 **)(a1 + 48);
    v30 = AutoFindFile::getFullFilePath(a2, v37);
    v33 = v30[2];
    if ( v30[3] >= 8uLL )
      v30 = (_QWORD *)*v30;
    v36[0].m128i_i64[0] = (__int64)v30;
    v36[0].m128i_i64[1] = v33;
    v34 = Microsoft::Diagnostics::WideStringStream::AppendString(v29, v36, v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v34, L";");
    std::wstring::_Tidy_deallocate((char **)v37);
    v36[0].m128i_i8[0] = 1;
    v36[0].m128i_i32[1] = 5;
    **(_QWORD **)(a1 + 32) = v36[0].m128i_i64[0];
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
