/*
 * XREFs of ?Release@CACLHistory@@UAGKXZ @ 0x69BA7240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CACLHistory@@IAE@XZ @ 0x69BA6FD0 (--1CACLHistory@@IAE@XZ.c)
 */

unsigned int __stdcall CACLHistory::Release(CACLHistory *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 1))-- == 1;
  result = *((_DWORD *)this + 1);
  if ( v1 )
  {
    CACLHistory::~CACLHistory(this);
    operator delete(this);
    return 0;
  }
  return result;
}
