/*
 * XREFs of _lambda_839710d394cce0f919e8700e4ecab72e_::operator() @ 0x1801329BC
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e___ @ 0x180131A6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_839710d394cce0f919e8700e4ecab72e_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9D,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
