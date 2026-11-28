/*
 * XREFs of ??_GCSparseCallback@@AAEPAXI@Z @ 0x69AA59BE
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     ?Release@CSparseCallback@@UAGKXZ @ 0x69910170 (-Release@CSparseCallback@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

CSparseCallback *__thiscall CSparseCallback::`scalar deleting destructor'(CSparseCallback *this, unsigned int a2)
{
  CIconCache *v4; // [esp-4h] [ebp-8h]

  v4 = (CIconCache *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
  *((_DWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
  CIconCache::Release(v4);
  operator delete(this);
  return this;
}
