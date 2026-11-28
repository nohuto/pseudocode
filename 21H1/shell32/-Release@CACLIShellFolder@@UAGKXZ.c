/*
 * XREFs of ?Release@CACLIShellFolder@@UAGKXZ @ 0x698C2250
 * Callers:
 *     ?Release@CACLIShellFolder@@W3AGKXZ @ 0x699ADE70 (-Release@CACLIShellFolder@@W3AGKXZ.c)
 *     ?Release@CACLIShellFolder@@W7AGKXZ @ 0x699ADE80 (-Release@CACLIShellFolder@@W7AGKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@AGKXZ @ 0x699ADE90 (-Release@CACLIShellFolder@@WBA@AGKXZ.c)
 *     ?Release@CACLIShellFolder@@WBE@AGKXZ @ 0x699ADEA0 (-Release@CACLIShellFolder@@WBE@AGKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@AGKXZ @ 0x699ADEB0 (-Release@CACLIShellFolder@@WBI@AGKXZ.c)
 *     ?Release@CACLIShellFolder@@WM@AGKXZ @ 0x699ADEC0 (-Release@CACLIShellFolder@@WM@AGKXZ.c)
 * Callees:
 *     ??1CACLIShellFolder@@AAE@XZ @ 0x698C227D (--1CACLIShellFolder@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

unsigned int __stdcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 7))-- == 1;
  result = *((_DWORD *)this + 7);
  if ( v1 )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x254);
    return 0;
  }
  return result;
}
