/*
 * XREFs of _lambda_eb719581cb650719477c4d4c77befbfe_::operator() @ 0x1801332B0
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe___ @ 0x180131E64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_eb719581cb650719477c4d4c77befbfe_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 144LL))(
         a3,
         *(_QWORD *)(*(_QWORD *)a1 + 1136LL),
         *(_QWORD *)a1 + 4 * (a2 + 241));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFCD,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
