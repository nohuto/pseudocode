/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UAGKXZ @ 0x698FE680
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAssocList@@UAGKXZ @ 0x698FD400 (-Release@CAssocList@@UAGKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CAssocList::CAssocListEnum::Release(CAssocList::CAssocListEnum *this)
{
  int result; // eax
  CAssocList *v2; // [esp-4h] [ebp-8h]

  result = *((_DWORD *)this + 1) - 1;
  *((_DWORD *)this + 1) = result;
  if ( result <= 0 )
  {
    v2 = (CAssocList *)*((_DWORD *)this + 3);
    *(_DWORD *)this = &CAssocList::CAssocListEnum::`vftable';
    CAssocList::Release(v2);
    operator delete(this, (const struct std::nothrow_t *)0x10);
    return 0;
  }
  return result;
}
