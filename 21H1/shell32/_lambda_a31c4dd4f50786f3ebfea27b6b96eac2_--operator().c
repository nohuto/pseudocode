/*
 * XREFs of _lambda_a31c4dd4f50786f3ebfea27b6b96eac2_::operator() @ 0x6999ABD5
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __thiscall lambda_a31c4dd4f50786f3ebfea27b6b96eac2_::operator()(const char ***this)
{
  wil::details::in1diag3 *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((int *)**this + 160) <= 0 )
    return 0;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x593,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)0x8000FFFF,
    (int)"Message %d left Redraw On",
    *this[1]);
  return -2147418113;
}
