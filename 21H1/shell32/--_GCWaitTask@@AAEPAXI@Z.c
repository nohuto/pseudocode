/*
 * XREFs of ??_GCWaitTask@@AAEPAXI@Z @ 0x6995A105
 * Callers:
 *     ?Release@CWaitTask@@QAGKXZ @ 0x6995A0EA (-Release@CWaitTask@@QAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CWaitTask *__thiscall CWaitTask::`scalar deleting destructor'(CWaitTask *this, unsigned int a2)
{
  CloseHandle(*((HANDLE *)this + 2));
  if ( *((_DWORD *)this + 1) )
    UnregisterWait(*((HANDLE *)this + 1));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
