/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F43F4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4184 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFB48 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A4818 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__m128i *a1)
{
  unsigned __int64 *v2; // rax
  wchar_t *v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  char **v6; // rax
  char **v7; // rax
  _QWORD *v8; // rdx
  __m128i v9; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[72]; // [rsp+40h] [rbp-C0h] BYREF
  char *v12[4]; // [rsp+88h] [rbp-78h] BYREF
  char *Src[7]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v14[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"DiagTrack");
  v3 = L"Agent_";
  if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) != 0 )
    v3 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, v3);
  if ( a1->m128i_i64[1] )
  {
    v9 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v9, v4, v5);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v12);
  v14[0] = &std::_Func_impl_no_alloc<_lambda_1f245b27d74a711e4be04860a6e9afb8_,bool,AutoFindFile const &>::`vftable';
  v15 = v14;
  memset_0(v11, 0, sizeof(v11));
  v11[0] = 0;
  v11[64] = 0;
  v6 = Src;
  if ( Src[3] >= (char *)8 )
    v6 = (char **)Src[0];
  *(_QWORD *)&v10 = v6;
  *((char **)&v10 + 1) = Src[2];
  v7 = v12;
  if ( v12[3] >= (char *)8 )
    v7 = (char **)v12[0];
  v9.m128i_i64[0] = (__int64)v7;
  v9.m128i_i64[1] = (__int64)v12[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
    (__int128 *)v9.m128i_i8,
    &v10,
    (__int64)v14,
    (__int64)v11);
  if ( v15 )
  {
    v8 = v14;
    LOBYTE(v8) = v15 != v14;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v8);
  }
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate(Src);
}
