/*
 * XREFs of ?Release@CBrowseForFolder@@UAGKXZ @ 0x69ABC2E0
 * Callers:
 *     ?Release@CBrowseForFolder@@W3AGKXZ @ 0x699AB7E0 (-Release@CBrowseForFolder@@W3AGKXZ.c)
 *     ?Release@CBrowseForFolder@@W7AGKXZ @ 0x699AB7F0 (-Release@CBrowseForFolder@@W7AGKXZ.c)
 *     ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312 (-SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBrowseForFolder@@AAE@XZ @ 0x69ABBE83 (--1CBrowseForFolder@@AAE@XZ.c)
 */

signed __int32 __stdcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CBrowseForFolder::~CBrowseForFolder(this);
    operator delete(this);
  }
  return v1;
}
