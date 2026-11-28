/*
 * XREFs of ??_ERegDeleteStackFrame@@QEAAPEAXI@Z @ 0x14003CC5C
 * Callers:
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x14003CBAC (--1RegDeleteStack@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140038808 (--3@YAXPEAX@Z.c)
 *     ??1RegDeleteStackFrame@@QEAA@XZ @ 0x14003CBE0 (--1RegDeleteStackFrame@@QEAA@XZ.c)
 */

char *__fastcall RegDeleteStackFrame::`vector deleting destructor'(RegDeleteStackFrame *this)
{
  char *v1; // rsi
  __int64 v2; // rdi
  RegDeleteStackFrame *i; // rbx

  v1 = (char *)this - 8;
  v2 = *((_QWORD *)this - 1);
  for ( i = (RegDeleteStackFrame *)((char *)this + 16 * v2); v2; --v2 )
  {
    i = (RegDeleteStackFrame *)((char *)i - 16);
    RegDeleteStackFrame::~RegDeleteStackFrame(i);
  }
  operator delete(v1);
  return v1;
}
