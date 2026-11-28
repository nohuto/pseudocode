/*
 * XREFs of _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x18009317C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFile_const_&_::_Do_call @ 0x180140BC0 (std--_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A40 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180093270 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall lambda_23be242f44fc121505a7a8e4bef27204_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char **v4; // rax
  __int128 *v5; // rax
  bool v6; // bl
  __int128 v8; // [rsp+20h] [rbp-19h] BYREF
  __int128 v9; // [rsp+30h] [rbp-9h] BYREF
  __int128 v10; // [rsp+40h] [rbp+7h] BYREF
  __int64 v11; // [rsp+50h] [rbp+17h]
  unsigned __int64 v12; // [rsp+58h] [rbp+1Fh]
  char *v13[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v10);
  std::wstring::substr(&v10, (char *)v13, *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v13;
  if ( v13[3] >= (char *)8 )
    v4 = (char **)v13[0];
  *(_QWORD *)&v8 = v4;
  *((char **)&v8 + 1) = v13[2];
  v9 = v8;
  v5 = &v10;
  if ( v12 >= 8 )
    v5 = (__int128 *)v10;
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = v11;
  **(_DWORD **)(a1 + 8) = ((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, __int128 *))Microsoft::Diagnostics::WERLoggerBase::AddFileToReport)(
                            v3,
                            **(_QWORD **)(a1 + 16),
                            &v8,
                            &v9);
  v6 = **(_DWORD **)(a1 + 8) >= 0;
  std::wstring::_Tidy_deallocate(v13);
  std::wstring::_Tidy_deallocate((char **)&v10);
  return v6;
}
