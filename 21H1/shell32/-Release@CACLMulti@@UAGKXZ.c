/*
 * XREFs of ?Release@CACLMulti@@UAGKXZ @ 0x69B88030
 * Callers:
 *     ?Release@CACLMulti@@W3AGKXZ @ 0x699AEB50 (-Release@CACLMulti@@W3AGKXZ.c)
 *     ?Release@CACLMulti@@W7AGKXZ @ 0x699AEB60 (-Release@CACLMulti@@W7AGKXZ.c)
 *     ?Release@CACLMulti@@WBA@AGKXZ @ 0x699AEB70 (-Release@CACLMulti@@WBA@AGKXZ.c)
 *     ?Release@CACLMulti@@WM@AGKXZ @ 0x699AEB80 (-Release@CACLMulti@@WM@AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CACLMulti@@IAE@XZ @ 0x69B87A32 (--1CACLMulti@@IAE@XZ.c)
 */

unsigned int __stdcall CACLMulti::Release(CACLMulti *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 5))-- == 1;
  result = *((_DWORD *)this + 5);
  if ( v1 )
  {
    CACLMulti::~CACLMulti(this);
    operator delete(this);
    return 0;
  }
  return result;
}
