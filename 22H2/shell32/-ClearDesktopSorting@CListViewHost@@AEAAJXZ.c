/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18044C5A8
 * Callers:
 *     _lambda_8903f14651e0f78cebc07596de8df67c_::operator() @ 0x180132A08 (_lambda_8903f14651e0f78cebc07596de8df67c_--operator().c)
 *     _lambda_9466ed078e3d93f77866b6c19bde2f95_::operator() @ 0x180132A9C (_lambda_9466ed078e3d93f77866b6c19bde2f95_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1060) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1048) + 88LL))(*(_QWORD *)(v2 + 1048), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x365,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)this + 1060) = 0;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35B,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
