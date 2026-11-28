/*
 * XREFs of ?Release@CEnumHandlers@@UAGKXZ @ 0x69AB9EF0
 * Callers:
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F (--1CEnumHandlers@@AAE@XZ.c)
 */

int __stdcall CEnumHandlers::Release(CEnumHandlers *this)
{
  int result; // eax

  result = *((_DWORD *)this + 1) - 1;
  *((_DWORD *)this + 1) = result;
  if ( result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    operator delete(this);
    return 0;
  }
  return result;
}
