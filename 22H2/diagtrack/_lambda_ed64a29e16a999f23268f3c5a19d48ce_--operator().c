/*
 * XREFs of _lambda_ed64a29e16a999f23268f3c5a19d48ce_::operator() @ 0x1801748A4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ed64a29e16a999f23268f3c5a19d48ce__bool_AutoFindFile_const_&_::_Do_call @ 0x18017DE10 (std--_Func_impl_no_alloc__lambda_ed64a29e16a999f23268f3c5a19d48ce__bool_AutoFindFil_ea_18017DE10.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_ed64a29e16a999f23268f3c5a19d48ce_::operator()(__int64 a1, __int64 a2)
{
  void *v2; // rbx
  SECURITY_INFORMATION v3; // edi
  _OWORD *FullFilePath; // rax
  const char *v5; // r9
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 16);
  v2 = **(void ***)(a1 + 8);
  v3 = *(_DWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, v3, v2) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x844,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v5);
    JUMPOUT(0x18017493ALL);
  }
  std::wstring::_Tidy_deallocate((char **)v7);
  return 1;
}
