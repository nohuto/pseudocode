/*
 * XREFs of std::_Invoker_ret_bool_0_::_Call__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__&_AutoFindFile_const_&_ @ 0x1800907E0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const_&_::_Do_call @ 0x180143840 (std--_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x1800920E4 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092C8C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Invoker_ret_bool_0_::_Call__lambda_d3eed84f778d3ff341f355e6d1aa2bd7____AutoFindFile_const___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *FullFilePath; // rax
  __int64 v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  char *v7[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v7);
  v4 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v6[0] = FullFilePath;
  v6[1] = v4;
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, v6, 2LL);
  std::wstring::_Tidy_deallocate(v7);
  return 1;
}
