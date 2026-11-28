/*
 * XREFs of _lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator() @ 0x18027EB9C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_388f728dc8a4d3d9d63fc58afb4aba50__bool_AutoFindFile_const_&_::_Do_call @ 0x1802808A0 (std--_Func_impl_no_alloc__lambda_388f728dc8a4d3d9d63fc58afb4aba50__bool_AutoFindFil_ea_1802808A0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092C8C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18015C38C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180197B2C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator()(_QWORD *a1, __int64 a2)
{
  void *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  char **v7; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rsi
  char *FilenameNoExt; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  unsigned __int64 *v14; // rax
  char **v15; // rdx
  __int128 *v16; // rcx
  unsigned int v17; // eax
  __m128i v19; // [rsp+20h] [rbp-69h] BYREF
  char *v20[4]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v21; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-21h]
  char *Src[6]; // [rsp+70h] [rbp-19h] BYREF
  char *v24[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = **(void ***)(a1[1] + 200LL);
  if ( v4 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, &v21);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    std::wstring::wstring((__int64)v20, a2);
    v7 = v20;
    if ( v20[3] >= (char *)8 )
      v7 = (char **)v20[0];
    v19.m128i_i64[0] = (__int64)v7;
    v19.m128i_i64[1] = (__int64)v20[2];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v19, v5, v6);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, (char *)v24);
    v13 = *((_QWORD *)FilenameNoExt + 2);
    if ( *((_QWORD *)FilenameNoExt + 3) >= 8uLL )
      FilenameNoExt = *(char **)FilenameNoExt;
    v19.m128i_i64[0] = (__int64)FilenameNoExt;
    v19.m128i_i64[1] = v13;
    v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v19, v11, v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"_inject.etl");
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate(v20);
    v15 = Src;
    if ( Src[3] >= (char *)8 )
      v15 = (char **)Src[0];
    v16 = &v21;
    if ( v22 >= 8 )
      v16 = (__int128 *)v21;
    v17 = WerMergeEtl(v16, v15, 1073741919LL, *a1);
    if ( v17 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        240LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
        (const char *)v17);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((char **)&v21);
  }
  return 1;
}
