/*
 * XREFs of _lambda_d891407504d7020a58c7004a02bf0ecb_::operator() @ 0x18021F968
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d891407504d7020a58c7004a02bf0ecb__bool_AutoFindFile_const_&_::_Do_call @ 0x1802206B0 (std--_Func_impl_no_alloc__lambda_d891407504d7020a58c7004a02bf0ecb__bool_AutoFindFil_ea_1802206B0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180117FA8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x18021F278 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHP.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d891407504d7020a58c7004a02bf0ecb_::operator()(__int64 *a1, __int64 a2)
{
  _OWORD *FullFilePath; // rax
  HANDLE FileW; // rax
  __int64 v5; // rcx
  char *v6; // rdx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+48h] [rbp-30h] BYREF

  v8 = -1LL;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v9);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  FileW = CreateFileW((LPCWSTR)FullFilePath, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&v8,
    FileW);
  std::wstring::_Tidy_deallocate((char **)v9);
  v5 = *a1;
  v6 = *(char **)(*a1 + 8);
  if ( *(char **)(*a1 + 16) == v6 )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
      (char **)v5,
      v6,
      &v8);
  }
  else
  {
    *(_QWORD *)v6 = v8;
    v8 = -1LL;
    *(_QWORD *)(v5 + 8) += 8LL;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v8);
  return 1;
}
