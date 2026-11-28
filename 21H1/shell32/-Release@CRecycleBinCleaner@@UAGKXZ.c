/*
 * XREFs of ?Release@CRecycleBinCleaner@@UAGKXZ @ 0x69B5F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

unsigned int __stdcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 1))-- == 1;
  result = *((_DWORD *)this + 1);
  if ( v1 )
  {
    *(_DWORD *)this = &CRecycleBinCleaner::`vftable';
    operator delete(this);
    return 0;
  }
  return result;
}
