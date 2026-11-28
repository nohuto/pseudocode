/*
 * XREFs of ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z @ 0x18020F50C
 * Callers:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18020F4D8 (-_com_issue_error@@YAXJ@Z.c)
 * Callees:
 *     <none>
 */

_com_error *__fastcall _com_error::_com_error(_com_error *this, int a2, struct IErrorInfo *a3)
{
  _com_error *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &_com_error::`vftable';
  result = this;
  *((_DWORD *)this + 2) = a2;
  *((_QWORD *)this + 2) = a3;
  return result;
}
